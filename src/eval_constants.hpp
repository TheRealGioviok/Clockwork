#pragma once

#include "eval_types.hpp"

namespace Clockwork {

// clang-format off
inline const PParam PAWN_MAT   = S(122, 282);
inline const PParam KNIGHT_MAT = S(591, 1057);
inline const PParam BISHOP_MAT = S(546, 999);
inline const PParam ROOK_MAT   = S(448, 1069);
inline const PParam QUEEN_MAT  = S(962, 1733);

inline const PParam TEMPO_VAL  = S(78, 64);

inline const PParam BISHOP_XRAY_PAWNS   = S(-15, -5);
inline const PParam BISHOP_PAIR_VAL   = S(73, 236);
inline const PParam ROOK_OPEN_VAL     = S(123, -11);
inline const PParam ROOK_SEMIOPEN_VAL = S(54, 5);
inline const PParam MINOR_BEHIND_PAWN = S(20, 45);
inline const PParam RESTRICTED_SQUARES = S(21, 6);
inline const PParam SPACE_VAL = S(103, -113);

inline const PParam DOUBLED_PAWN_VAL = S(-22, -99);
inline const PParam ISOLATED_PAWN_VAL = S(-13, -39);

inline const PParam POTENTIAL_CHECKER_VAL = S(-46, -54);
inline const PParam OUTPOST_KNIGHT_VAL    = S(56, 46);
inline const PParam OUTPOST_BISHOP_VAL    = S(47, 36);

inline const PParam PAWN_PUSH_THREAT_KNIGHT = S(41, 51);
inline const PParam PAWN_PUSH_THREAT_BISHOP = S(41, 5);
inline const PParam PAWN_PUSH_THREAT_ROOK   = S(17, 69);
inline const PParam PAWN_PUSH_THREAT_QUEEN  = S(63, -48);

inline const std::array<PParam, 6> PAWN_PHALANX = {
    S(19, -8), S(42, 24), S(53, 82), S(121, 236), S(414, 473), S(785, 1172),
};
inline const std::array<PParam, 5> DEFENDED_PAWN = {
    S(54, 26), S(43, 23), S(45, 73), S(89, 191), S(391, 134),
};
inline const std::array<PParam, 6> PASSED_PAWN = {
    S(-70, -187), S(-66, -152), S(-39, -21), S(-0, 95), S(91, 329), S(261, 532),
};
inline const std::array<PParam, 6> PASSED_CLEAR_STOPPERS = {
    S(-72, 64), S(-65, 51), S(-55, 117), S(-73, 239), S(-25, 335), S(128, 231),
};
inline const std::array<PParam, 6> PASSED_CLEAR_FORWARD = {
    S(0, 59), S(-7, 56), S(-45, 106), S(-9, 123), S(103, 125), S(40, 229),
};
inline const std::array<PParam, 6> DEFENDED_PASSED_PUSH = {
    S(22, -34), S(18, 8), S(11, 44), S(29, 100), S(80, 250), S(362, 152),
};
inline const std::array<PParam, 6> BLOCKED_PASSED_PAWN = {
    S(7, -36), S(-3, 8), S(-9, -30), S(-5, -76), S(-24, -175), S(-214, -503),
};

inline const std::array<PParam, 8> FRIENDLY_KING_PASSED_PAWN_DISTANCE = {
    S(0, 0), S(22, 186), S(2, 135), S(-5, 55), S(7, 16), S(19, 15), S(59, 10), S(63, -6),
};
inline const std::array<PParam, 8> ENEMY_KING_PASSED_PAWN_DISTANCE = {
    S(0, 0), S(-90, -48), S(15, -14), S(-3, 73), S(21, 114), S(33, 150), S(41, 163), S(23, 151),
};

inline const std::array<PParam, 9> KNIGHT_MOBILITY = {
    S(62, 31), S(143, 258), S(179, 391), S(201, 448), S(228, 487), S(246, 525), S(266, 536), S(286, 546), S(304, 505),
};
inline const std::array<PParam, 14> BISHOP_MOBILITY = {
    S(95, 41), S(161, 280), S(218, 378), S(238, 450), S(261, 498), S(274, 535), S(280, 562), S(284, 584), S(288, 600), S(293, 608), S(300, 605), S(308, 594), S(317, 591), S(272, 563),
};
inline const std::array<PParam, 15> ROOK_MOBILITY = {
    S(330, 444), S(229, 619), S(259, 661), S(282, 682), S(296, 702), S(301, 720), S(306, 740), S(312, 749), S(317, 764), S(322, 777), S(325, 790), S(324, 801), S(324, 812), S(334, 796), S(328, 787),
};
inline const std::array<PParam, 28> QUEEN_MOBILITY = {
    S(410, 826), S(527, 838), S(569, 956), S(593, 1064), S(612, 1117), S(623, 1160), S(629, 1204), S(634, 1231), S(637, 1261), S(640, 1284), S(646, 1293), S(652, 1300), S(657, 1304), S(663, 1305), S(664, 1310), S(667, 1306), S(667, 1308), S(668, 1301), S(669, 1298), S(669, 1291), S(658, 1285), S(669, 1256), S(638, 1275), S(594, 1273), S(546, 1276), S(518, 1292), S(465, 1324), S(490, 1260),
};

inline const PParam PAWN_THREAT_KNIGHT = S(244, 171);
inline const PParam PAWN_THREAT_BISHOP = S(202, 260);
inline const PParam PAWN_THREAT_ROOK   = S(237, 162);
inline const PParam PAWN_THREAT_QUEEN  = S(217, 18);

inline const std::array<std::array<PParam, 5>, 2> MINOR_THREAT = {{
  {{ S(13, 58), S(105, 110), S(113, 137), S(219, 103), S(228, 27), }},
  {{ S(8, 56), S(105, 113), S(114, 131), S(212, 587), S(170, -112), }},
}};
inline const std::array<std::array<PParam, 5>, 2> ROOK_THREAT = {{
  {{ S(13, 68), S(61, 115), S(80, 119), S(16, 6), S(227, -79), }},
  {{ S(3, 52), S(71, 95), S(106, 92), S(25, 9), S(257, 908), }},
}};
inline const PParam KING_THREAT  = S(17, 128);
inline const PParam HANGING_PAWN  = S(31, 94);
inline const PParam HANGING_NON_PAWN  = S(87, 51);

inline const std::array<PParam, 2> KNIGHT_ON_QUEEN = {
    S(22, -12), S(30, -5),
};
inline const std::array<PParam, 2> BISHOP_ON_QUEEN = {
    S(47, 36), S(88, -89),
};
inline const std::array<PParam, 2> ROOK_ON_QUEEN = {
    S(43, -6), S(62, -24),
};

inline const std::array<PParam, 9> BISHOP_PAWNS = {
    S(4, -17), S(4, -16), S(-1, -23), S(-7, -32), S(-13, -39), S(-19, -47), S(-24, -53), S(-29, -57), S(-37, -76),
};

inline const PParam ROOK_LINEUP = S(19, 92);

inline const std::array<PParam, 48> PAWN_PSQT = {
    S(322, 460),    S(213, 527),    S(224, 430),    S(259, 513),    S(276, 438),    S(218, 501),    S(223, 508),    S(344, 414),    //
    S(132, 285),    S(141, 342),    S(130, 309),    S(130, 241),    S(115, 206),    S(84, 236),     S(87, 278),     S(64, 289),     //
    S(121, 246),    S(85, 282),     S(106, 277),    S(90, 192),     S(74, 180),     S(55, 209),     S(40, 215),     S(39, 245),     //
    S(69, 185),     S(42, 231),     S(69, 218),     S(58, 157),     S(35, 151),     S(30, 177),     S(-11, 195),    S(-9, 197),     //
    S(56, 161),     S(90, 162),     S(76, 240),     S(69, 181),     S(44, 175),     S(17, 189),     S(-14, 186),    S(-19, 185),    //
    S(91, 177),     S(155, 159),    S(164, 168),    S(124, 207),    S(92, 193),     S(63, 192),     S(17, 205),     S(11, 203),     //
};
inline const std::array<PParam, 64> KNIGHT_PSQT = {
    S(-110, -328),  S(-124, 285),   S(-176, 333),   S(134, 276),    S(22, 306),     S(-167, 357),   S(-212, 303),   S(-245, -189),  //
    S(124, 225),    S(99, 274),     S(194, 259),    S(195, 327),    S(195, 323),    S(162, 280),    S(92, 263),     S(53, 276),     //
    S(141, 235),    S(146, 310),    S(172, 329),    S(186, 357),    S(169, 355),    S(137, 315),    S(114, 289),    S(83, 241),     //
    S(210, 284),    S(214, 305),    S(219, 344),    S(224, 387),    S(228, 372),    S(187, 337),    S(169, 290),    S(154, 282),    //
    S(202, 264),    S(223, 262),    S(229, 299),    S(218, 339),    S(208, 336),    S(195, 306),    S(178, 261),    S(140, 268),    //
    S(138, 205),    S(165, 222),    S(170, 269),    S(186, 307),    S(180, 301),    S(148, 261),    S(134, 222),    S(89, 196),     //
    S(149, 210),    S(152, 236),    S(149, 221),    S(162, 250),    S(150, 251),    S(120, 200),    S(83, 233),     S(52, 154),     //
    S(52, 137),     S(139, 201),    S(150, 188),    S(173, 204),    S(151, 220),    S(119, 171),    S(102, 200),    S(25, 83),      //
};
inline const std::array<PParam, 64> BISHOP_PSQT = {
    S(104, 346),    S(22, 469),     S(-133, 534),   S(-16, 455),    S(-59, 512),    S(-68, 511),    S(-5, 504),     S(85, 429),     //
    S(163, 381),    S(135, 483),    S(155, 447),    S(139, 467),    S(148, 465),    S(167, 443),    S(184, 430),    S(153, 407),    //
    S(254, 387),    S(225, 440),    S(249, 453),    S(229, 457),    S(226, 448),    S(230, 435),    S(210, 427),    S(215, 387),    //
    S(223, 384),    S(255, 420),    S(272, 431),    S(287, 462),    S(310, 441),    S(247, 419),    S(248, 396),    S(198, 383),    //
    S(251, 337),    S(253, 391),    S(283, 410),    S(308, 415),    S(288, 427),    S(275, 406),    S(225, 389),    S(210, 355),    //
    S(263, 354),    S(291, 367),    S(300, 400),    S(275, 429),    S(269, 409),    S(268, 401),    S(268, 380),    S(226, 360),    //
    S(248, 303),    S(323, 314),    S(272, 370),    S(261, 381),    S(241, 382),    S(254, 345),    S(260, 314),    S(250, 331),    //
    S(254, 305),    S(233, 363),    S(245, 374),    S(260, 345),    S(240, 362),    S(250, 398),    S(270, 354),    S(250, 317),    //
};
inline const std::array<PParam, 64> ROOK_PSQT = {
    S(382, 640),    S(402, 666),    S(369, 698),    S(333, 682),    S(386, 638),    S(370, 644),    S(384, 647),    S(362, 645),    //
    S(329, 655),    S(362, 673),    S(386, 674),    S(357, 649),    S(398, 625),    S(365, 647),    S(314, 670),    S(318, 665),    //
    S(286, 660),    S(405, 609),    S(414, 622),    S(383, 607),    S(404, 591),    S(345, 635),    S(338, 641),    S(293, 677),    //
    S(254, 637),    S(317, 650),    S(331, 644),    S(313, 636),    S(335, 614),    S(305, 646),    S(293, 652),    S(257, 664),    //
    S(240, 559),    S(292, 587),    S(273, 620),    S(247, 620),    S(260, 610),    S(247, 634),    S(240, 620),    S(218, 614),    //
    S(249, 466),    S(318, 494),    S(299, 538),    S(274, 551),    S(286, 542),    S(260, 570),    S(262, 544),    S(226, 547),    //
    S(167, 461),    S(283, 430),    S(288, 482),    S(279, 509),    S(286, 499),    S(272, 514),    S(258, 497),    S(236, 487),    //
    S(216, 423),    S(220, 474),    S(307, 457),    S(322, 453),    S(318, 460),    S(300, 485),    S(293, 470),    S(279, 467),    //
};
inline const std::array<PParam, 64> QUEEN_PSQT = {
    S(557, 794),    S(591, 817),    S(490, 961),    S(455, 1030),   S(485, 1011),   S(499, 926),    S(526, 836),    S(476, 862),    //
    S(525, 836),    S(538, 903),    S(492, 975),    S(382, 1069),   S(426, 1058),   S(487, 930),    S(517, 832),    S(496, 808),    //
    S(496, 853),    S(523, 914),    S(484, 991),    S(449, 1021),   S(481, 1006),   S(525, 894),    S(535, 818),    S(517, 778),    //
    S(487, 803),    S(481, 895),    S(457, 938),    S(462, 991),    S(476, 994),    S(487, 887),    S(517, 804),    S(497, 759),    //
    S(468, 775),    S(467, 795),    S(462, 854),    S(444, 923),    S(455, 944),    S(471, 885),    S(477, 817),    S(493, 729),    //
    S(460, 693),    S(490, 685),    S(490, 766),    S(463, 811),    S(474, 820),    S(481, 838),    S(499, 767),    S(486, 737),    //
    S(430, 517),    S(454, 533),    S(465, 604),    S(495, 655),    S(492, 696),    S(498, 667),    S(485, 673),    S(490, 672),    //
    S(411, 529),    S(438, 378),    S(462, 411),    S(486, 508),    S(499, 583),    S(510, 540),    S(508, 540),    S(476, 601),    //
};
inline const std::array<PParam, 64> KING_PSQT = {
    S(224, -575),   S(485, 183),    S(410, 296),    S(82, 380),     S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(315, -214),   S(324, 202),    S(219, 283),    S(49, 338),     S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(171, -9),     S(186, 162),    S(34, 286),     S(-105, 353),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(35, -60),     S(98, 69),      S(-61, 253),    S(-187, 374),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-119, -76),   S(-40, 30),     S(-132, 204),   S(-239, 340),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-52, -115),   S(-4, -19),     S(-95, 161),    S(-157, 288),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(37, -173),    S(39, -80),     S(-31, 63),     S(-122, 202),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-12, -284),   S(16, -164),    S(-79, -22),    S(-81, 39),     S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
};

inline const PParam KS_NO_QUEEN = S(-420, -68);

inline const std::array<PParam, 5> PT_INNER_RING_ATTACKS = {
    S(6, 0), S(12, 3), S(11, 2), S(6, -0), S(3, -4),
};
inline const std::array<PParam, 5> PT_OUTER_RING_ATTACKS = {
    S(3, -1), S(7, -0), S(4, -0), S(3, 0), S(3, -0),
};

inline const PParam KS_FLANK_ATTACK = S(4, -1);
inline const PParam KS_FLANK_DEFENSE = S(-4, -1);
inline const PParam KS_FLANK_DOUBLE_ATTACK   = S(3, 0);
inline const PParam KS_FLANK_DOUBLE_DEFENSE  = S(-3, 1);

inline const std::array<std::array<PParam, 7>, 4> KING_SHELTER = {{
  {{ S(15, 5), S(-8, 13), S(-6, 6), S(7, 3), S(14, -1), S(7, -10), S(16, -33), }},
  {{ S(2, 11), S(-21, 6), S(-16, 9), S(-6, 10), S(-3, 8), S(-4, -2), S(27, -232), }},
  {{ S(1, 15), S(-7, 9), S(-6, 19), S(2, 17), S(3, 16), S(1, 8), S(23, -333), }},
  {{ S(1, 22), S(-7, 16), S(-1, 17), S(5, 17), S(6, 15), S(8, 17), S(9, 8), }},
}};
inline const std::array<PParam, 7> BLOCKED_SHELTER_STORM = {
    S(0, 0), S(0, 0), S(-2, 14), S(-18, -0), S(-21, 3), S(-17, 7), S(-5, 12),
};
inline const std::array<std::array<PParam, 7>, 4> SHELTER_STORM = {{
  {{ S(-5, 3), S(-47, -292), S(-9, -43), S(-7, -6), S(-13, -2), S(-17, 1), S(-16, 1), }},
  {{ S(-1, -2), S(-20, -318), S(-3, -40), S(-6, -12), S(-11, -6), S(-20, -2), S(-9, -1), }},
  {{ S(-8, -1), S(-3, -63), S(8, -21), S(-3, -7), S(-12, -2), S(-18, 0), S(-14, 2), }},
  {{ S(-7, -3), S(-4, -38), S(5, -15), S(-5, -0), S(-17, 1), S(-22, -2), S(-16, -1), }},
}};
inline TunableSigmoid<32> KING_SAFETY_ACTIVATION(
        1241, 2011, -3, -15
);

inline VParam WINNABLE_PAWNS = V(-18);
inline VParam WINNABLE_SYM = V(115);
inline VParam WINNABLE_ASYM = V(102);
inline VParam WINNABLE_PAWN_ENDGAME = V(113);
inline VParam WINNABLE_BIAS = V(-527);

// Epoch duration: 5.39731s
// clang-format on
}  // namespace Clockwork
