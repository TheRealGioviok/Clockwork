#pragma once

#include "eval_types.hpp"

namespace Clockwork {

// clang-format off
inline const PParam PAWN_MAT   = S(131, 263);
inline const PParam KNIGHT_MAT = S(290, 1136);
inline const PParam BISHOP_MAT = S(162, 1003);
inline const PParam ROOK_MAT   = S(268, 1017);
inline const PParam QUEEN_MAT  = S(278, 2063);

inline const PParam TEMPO_VAL  = S(74, 59);

inline const PParam BISHOP_XRAY_PAWNS   = S(-14, -2);
inline const PParam BISHOP_PAIR_VAL   = S(87, 385);
inline const PParam ROOK_OPEN_VAL     = S(114, 0);
inline const PParam ROOK_SEMIOPEN_VAL = S(50, 25);
inline const PParam MINOR_BEHIND_PAWN = S(13, 41);
inline const PParam RESTRICTED_SQUARES = S(21, 5);
inline const PParam SPACE_VAL = S(73, -69);

inline const PParam DOUBLED_PAWN_VAL = S(-19, -104);
inline const PParam ISOLATED_PAWN_VAL = S(-15, -43);

inline const PParam POTENTIAL_CHECKER_VAL = S(-45, -41);
inline const PParam OUTPOST_KNIGHT_VAL    = S(49, 26);
inline const PParam OUTPOST_BISHOP_VAL    = S(36, 32);

inline const PParam PAWN_PUSH_THREAT_KNIGHT = S(33, 63);
inline const PParam PAWN_PUSH_THREAT_BISHOP = S(40, 7);
inline const PParam PAWN_PUSH_THREAT_ROOK   = S(22, 63);
inline const PParam PAWN_PUSH_THREAT_QUEEN  = S(54, -27);

inline const std::array<PParam, 6> PAWN_PHALANX = {
    S(17, -13), S(39, 22), S(54, 80), S(119, 238), S(432, 425), S(787, 814),
};
inline const std::array<PParam, 5> DEFENDED_PAWN = {
    S(54, 28), S(41, 26), S(45, 73), S(97, 186), S(412, 120),
};
inline const std::array<PParam, 6> PASSED_PAWN = {
    S(-74, -165), S(-69, -127), S(-37, -7), S(13, 107), S(104, 328), S(247, 523),
};
inline const std::array<PParam, 6> PASSED_CLEAR_STOPPERS = {
    S(-61, 75), S(-84, 68), S(-52, 107), S(-90, 207), S(-75, 281), S(-7, 169),
};
inline const std::array<PParam, 6> PASSED_CLEAR_FORWARD = {
    S(-7, 55), S(-17, 53), S(-52, 93), S(-11, 97), S(83, 94), S(42, 164),
};
inline const std::array<PParam, 6> DEFENDED_PASSED_PUSH = {
    S(18, -31), S(15, 4), S(8, 34), S(23, 80), S(76, 217), S(349, 105),
};
inline const std::array<PParam, 6> BLOCKED_PASSED_PAWN = {
    S(-0, -27), S(-2, 6), S(-15, -25), S(-10, -77), S(-28, -159), S(-209, -392),
};

inline const std::array<PParam, 8> FRIENDLY_KING_PASSED_PAWN_DISTANCE = {
    S(0, 0), S(16, 173), S(0, 140), S(-3, 69), S(9, 32), S(26, 32), S(59, 26), S(72, -1),
};
inline const std::array<PParam, 8> ENEMY_KING_PASSED_PAWN_DISTANCE = {
    S(0, 0), S(-148, -18), S(-10, -4), S(-12, 85), S(29, 114), S(46, 146), S(55, 161), S(47, 144),
};

inline const std::array<PParam, 9> KNIGHT_MOBILITY = {
    S(3, -37), S(48, 216), S(67, 321), S(81, 364), S(95, 400), S(102, 442), S(112, 459), S(121, 482), S(135, 463),
};
inline const std::array<PParam, 14> BISHOP_MOBILITY = {
    S(-46, -4), S(18, 269), S(76, 353), S(96, 415), S(113, 454), S(124, 481), S(129, 493), S(128, 509), S(130, 514), S(134, 520), S(146, 510), S(155, 503), S(156, 503), S(136, 481),
};
inline const std::array<PParam, 15> ROOK_MOBILITY = {
    S(240, 312), S(162, 512), S(185, 550), S(201, 574), S(212, 591), S(215, 601), S(217, 615), S(220, 621), S(223, 632), S(226, 642), S(225, 651), S(220, 661), S(218, 665), S(220, 655), S(233, 620),
};
inline const std::array<PParam, 28> QUEEN_MOBILITY = {
    S(245, 593), S(378, 732), S(406, 854), S(424, 988), S(445, 998), S(453, 1036), S(458, 1074), S(461, 1095), S(465, 1113), S(469, 1127), S(472, 1140), S(476, 1148), S(476, 1158), S(480, 1159), S(476, 1173), S(476, 1175), S(469, 1185), S(467, 1184), S(467, 1185), S(472, 1181), S(460, 1182), S(481, 1161), S(450, 1187), S(419, 1186), S(383, 1192), S(361, 1214), S(286, 1272), S(331, 1196),
};

inline const std::array<PParam, 21> KNIGHT_REACH = {
    S(42, 249), S(71, 261), S(81, 305), S(88, 324), S(96, 342), S(99, 361), S(101, 385), S(106, 381), S(110, 392), S(114, 393), S(117, 397), S(117, 407), S(117, 408), S(122, 403), S(131, 390), S(132, 385), S(135, 373), S(140, 362), S(150, 351), S(149, 337), S(143, 296),
};
inline const std::array<PParam, 18> BISHOP_REACH = {
    S(137, 352), S(133, 355), S(134, 374), S(132, 414), S(131, 425), S(132, 431), S(129, 444), S(131, 447), S(127, 464), S(125, 470), S(122, 482), S(122, 486), S(124, 491), S(126, 497), S(133, 502), S(142, 497), S(140, 512), S(136, 518),
};
inline const std::array<PParam, 20> ROOK_REACH = {
    S(219, 457), S(216, 486), S(217, 499), S(218, 513), S(222, 515), S(224, 523), S(223, 531), S(224, 538), S(221, 550), S(223, 553), S(219, 562), S(217, 566), S(211, 579), S(212, 577), S(209, 580), S(201, 590), S(204, 584), S(200, 588), S(195, 588), S(182, 577),
};
inline const std::array<PParam, 23> QUEEN_REACH = {
    S(375, 775), S(369, 810), S(371, 900), S(378, 912), S(376, 952), S(376, 978), S(378, 984), S(380, 1006), S(379, 1016), S(382, 1025), S(374, 1055), S(379, 1051), S(379, 1061), S(379, 1068), S(376, 1082), S(377, 1085), S(374, 1086), S(372, 1099), S(377, 1085), S(371, 1101), S(384, 1081), S(385, 1078), S(387, 1062),
};
inline const std::array<PParam, 4> REACH_CONTEST = {
    S(5, 6), S(5, 2), S(13, 0), S(1, 16),
};

inline const PParam PAWN_THREAT_KNIGHT = S(208, 215);
inline const PParam PAWN_THREAT_BISHOP = S(168, 284);
inline const PParam PAWN_THREAT_ROOK   = S(191, 167);
inline const PParam PAWN_THREAT_QUEEN  = S(163, 29);

inline const std::array<std::array<PParam, 5>, 2> MINOR_THREAT = {{
  {{ S(14, 70), S(94, 142), S(109, 150), S(189, 100), S(177, 22), }},
  {{ S(9, 77), S(84, 137), S(107, 151), S(219, 648), S(176, -63), }},
}};
inline const std::array<std::array<PParam, 5>, 2> ROOK_THREAT = {{
  {{ S(13, 76), S(44, 135), S(63, 144), S(18, 14), S(172, -103), }},
  {{ S(0, 68), S(55, 105), S(92, 112), S(9, 24), S(179, 1220), }},
}};
inline const PParam KING_THREAT  = S(-8, 122);
inline const PParam REACH_THREAT = S(-13, 9);
inline const PParam REACH_THREAT_LOOSE = S(17, 22);
inline const PParam HANGING_PAWN  = S(41, 90);
inline const PParam HANGING_NON_PAWN  = S(82, 36);

inline const std::array<PParam, 2> KNIGHT_ON_QUEEN = {
    S(23, -19), S(4, 56),
};
inline const std::array<PParam, 2> BISHOP_ON_QUEEN = {
    S(49, 31), S(68, -26),
};
inline const std::array<PParam, 2> ROOK_ON_QUEEN = {
    S(39, -11), S(29, -32),
};

inline const std::array<PParam, 9> BISHOP_PAWNS = {
    S(5, -19), S(4, -18), S(-0, -28), S(-7, -38), S(-15, -48), S(-22, -54), S(-26, -67), S(-33, -60), S(-31, -134),
};

inline const PParam ROOK_LINEUP = S(18, 77);

inline const std::array<std::array<PParam, 6>, 6> IMBALANCE = {{
  {{ S(0, 0), S(-19, 100), S(-200, 75), S(778, -821), S(207, -198), S(-64, -479), }},
  {{ S(-215, -109), S(154, 432), S(46, 151), S(147, 86), S(-33, -169), S(-445, -1071), }},
  {{ S(-1197, 187), S(498, 1806), S(645, 602), S(961, 896), S(1154, 656), S(299, -116), }},
  {{ S(0, 0), S(462, 1777), S(823, 680), S(0, 0), S(1291, 1040), S(658, -29), }},
  {{ S(-1243, -801), S(391, 2428), S(402, 1017), S(619, 1255), S(811, -752), S(761, -4450), }},
  {{ S(-2873, -75), S(711, 5692), S(1479, 3598), S(2339, 3657), S(-136, 2176), S(0, 0), }},
}};

inline const std::array<PParam, 48> PAWN_PSQT = {
    S(311, 414),    S(170, 551),    S(192, 518),    S(245, 502),    S(243, 443),    S(219, 468),    S(218, 469),    S(329, 379),    //
    S(142, 261),    S(133, 319),    S(100, 296),    S(109, 241),    S(103, 198),    S(79, 221),     S(91, 259),     S(75, 274),     //
    S(124, 221),    S(90, 254),     S(98, 240),     S(87, 173),     S(73, 157),     S(62, 183),     S(39, 199),     S(48, 228),     //
    S(84, 148),     S(56, 191),     S(84, 171),     S(83, 121),     S(61, 110),     S(52, 151),     S(9, 168),      S(13, 166),     //
    S(67, 106),     S(106, 109),    S(92, 189),     S(86, 162),     S(64, 152),     S(42, 160),     S(6, 156),      S(-2, 146),     //
    S(92, 127),     S(183, 98),     S(185, 117),    S(142, 179),    S(113, 155),    S(86, 156),     S(43, 167),     S(24, 162),     //
};
inline const std::array<PParam, 64> KNIGHT_PSQT = {
    S(-265, -380),  S(-224, 263),   S(-261, 350),   S(54, 256),     S(-41, 263),    S(-267, 319),   S(-306, 299),   S(-351, -291),  //
    S(16, 204),     S(14, 225),     S(110, 208),    S(112, 281),    S(113, 266),    S(72, 224),     S(7, 209),      S(-28, 199),    //
    S(65, 186),     S(66, 233),     S(63, 251),     S(79, 292),     S(66, 275),     S(36, 235),     S(20, 232),     S(-13, 203),    //
    S(112, 248),    S(110, 266),    S(110, 288),    S(110, 352),    S(113, 338),    S(89, 273),     S(73, 222),     S(53, 225),     //
    S(96, 219),     S(111, 209),    S(121, 242),    S(92, 326),     S(93, 302),     S(87, 258),     S(75, 215),     S(46, 188),     //
    S(46, 140),     S(82, 140),     S(92, 167),     S(95, 230),     S(95, 221),     S(77, 171),     S(56, 154),     S(2, 114),      //
    S(80, 159),     S(76, 183),     S(78, 137),     S(86, 171),     S(82, 175),     S(58, 130),     S(6, 202),      S(-21, 92),     //
    S(-16, 82),     S(44, 109),     S(66, 130),     S(72, 142),     S(57, 150),     S(15, 126),     S(1, 126),      S(-55, 1),      //
};
inline const std::array<PParam, 64> BISHOP_PSQT = {
    S(-50, 323),    S(-149, 436),   S(-332, 511),   S(-191, 422),   S(-201, 439),   S(-186, 450),   S(-120, 419),   S(-69, 410),    //
    S(33, 283),     S(-9, 425),     S(11, 393),     S(6, 392),      S(1, 405),      S(27, 353),     S(41, 360),     S(19, 306),     //
    S(121, 312),    S(96, 358),     S(97, 386),     S(88, 381),     S(92, 357),     S(83, 373),     S(71, 353),     S(94, 284),     //
    S(82, 292),     S(123, 333),    S(135, 348),    S(155, 385),    S(164, 377),    S(110, 334),    S(108, 310),    S(74, 283),     //
    S(107, 262),    S(101, 313),    S(147, 315),    S(160, 346),    S(153, 334),    S(138, 338),    S(90, 310),     S(75, 268),     //
    S(123, 282),    S(143, 272),    S(162, 300),    S(138, 327),    S(136, 318),    S(133, 329),    S(125, 313),    S(98, 262),     //
    S(97, 239),     S(191, 218),    S(139, 262),    S(127, 285),    S(116, 287),    S(124, 262),    S(126, 250),    S(106, 267),    //
    S(108, 230),    S(96, 263),     S(101, 257),    S(108, 264),    S(92, 266),     S(106, 294),    S(110, 273),    S(106, 232),    //
};
inline const std::array<PParam, 64> ROOK_PSQT = {
    S(259, 526),    S(292, 536),    S(251, 570),    S(241, 541),    S(295, 527),    S(242, 550),    S(262, 560),    S(255, 539),    //
    S(211, 539),    S(257, 542),    S(309, 504),    S(265, 506),    S(299, 512),    S(264, 530),    S(213, 557),    S(212, 547),    //
    S(186, 520),    S(301, 456),    S(338, 442),    S(302, 430),    S(298, 474),    S(236, 506),    S(226, 518),    S(182, 554),    //
    S(147, 490),    S(210, 490),    S(220, 481),    S(204, 478),    S(227, 470),    S(200, 498),    S(186, 508),    S(147, 525),    //
    S(114, 436),    S(166, 446),    S(157, 473),    S(123, 487),    S(138, 491),    S(135, 505),    S(123, 499),    S(98, 505),     //
    S(118, 349),    S(195, 346),    S(179, 381),    S(152, 408),    S(167, 418),    S(154, 434),    S(149, 412),    S(107, 428),    //
    S(57, 324),     S(179, 260),    S(179, 310),    S(165, 368),    S(175, 373),    S(158, 390),    S(151, 370),    S(119, 367),    //
    S(115, 297),    S(138, 335),    S(201, 317),    S(208, 329),    S(210, 353),    S(186, 376),    S(184, 359),    S(165, 354),    //
};
inline const std::array<PParam, 64> QUEEN_PSQT = {
    S(377, 724),    S(443, 704),    S(338, 854),    S(287, 920),    S(312, 908),    S(366, 806),    S(359, 735),    S(301, 783),    //
    S(347, 759),    S(361, 784),    S(322, 864),    S(215, 957),    S(261, 935),    S(325, 790),    S(348, 738),    S(332, 718),    //
    S(310, 770),    S(348, 794),    S(308, 858),    S(288, 864),    S(308, 871),    S(347, 782),    S(375, 698),    S(353, 685),    //
    S(300, 711),    S(301, 766),    S(263, 819),    S(272, 842),    S(300, 832),    S(297, 767),    S(341, 695),    S(318, 693),    //
    S(285, 667),    S(287, 650),    S(279, 693),    S(262, 759),    S(267, 801),    S(294, 758),    S(299, 707),    S(311, 647),    //
    S(282, 551),    S(317, 498),    S(314, 584),    S(286, 629),    S(305, 655),    S(308, 702),    S(323, 650),    S(304, 635),    //
    S(261, 385),    S(303, 322),    S(301, 403),    S(328, 482),    S(328, 538),    S(329, 539),    S(310, 573),    S(321, 547),    //
    S(232, 396),    S(276, 221),    S(298, 232),    S(300, 364),    S(317, 436),    S(316, 432),    S(315, 453),    S(285, 503),    //
};
inline const std::array<PParam, 64> KING_PSQT = {
    S(235, -491),   S(352, 25),     S(226, 231),    S(-69, 388),    S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(305, -185),   S(258, 179),    S(124, 341),    S(-48, 414),    S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(176, -5),     S(195, 161),    S(70, 324),     S(-105, 432),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(43, -24),     S(148, 88),     S(-34, 311),    S(-167, 441),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-64, -70),    S(44, 27),      S(-25, 211),    S(-172, 356),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-17, -111),   S(58, -25),     S(-23, 168),    S(-110, 284),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(45, -190),    S(53, -80),     S(-18, 69),     S(-106, 189),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-17, -311),   S(17, -180),    S(-77, -44),    S(-94, -19),    S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
};

inline const PParam KS_NO_QUEEN = S(-63, -72);

inline const std::array<PParam, 5> PT_INNER_RING_ATTACKS = {
    S(9, -1), S(11, 1), S(9, 1), S(3, -1), S(1, -3),
};
inline const std::array<PParam, 5> PT_OUTER_RING_ATTACKS = {
    S(4, -1), S(6, -1), S(2, -1), S(2, -0), S(2, 1),
};

inline const PParam REACH_INNER_RING = S(1, 0);
inline const PParam REACH_OUTER_RING = S(0, 0);
inline const PParam REACH_RING_DEFENSE = S(-2, 3);
inline const PParam REACH_RING_TWICE = S(3, 1);

inline const PParam KS_FLANK_ATTACK = S(4, -3);
inline const PParam KS_FLANK_DEFENSE = S(-2, -1);
inline const PParam KS_FLANK_DOUBLE_ATTACK   = S(3, -1);
inline const PParam KS_FLANK_DOUBLE_DEFENSE  = S(-2, -0);

inline const std::array<std::array<PParam, 7>, 4> KING_SHELTER = {{
  {{ S(14, 6), S(-7, 19), S(-2, 7), S(8, 3), S(15, -4), S(7, -4), S(8, -13), }},
  {{ S(3, 18), S(-17, 14), S(-12, 17), S(-2, 16), S(2, 13), S(-3, 9), S(-9, 6), }},
  {{ S(-0, 21), S(-8, 10), S(-5, 23), S(1, 20), S(1, 18), S(-3, 17), S(-8, -0), }},
  {{ S(3, 28), S(-7, 21), S(1, 25), S(6, 23), S(6, 19), S(7, 24), S(8, 23), }},
}};
inline const std::array<PParam, 7> BLOCKED_SHELTER_STORM = {
    S(0, 0), S(0, 0), S(-5, 24), S(-17, 6), S(-19, 11), S(-16, 16), S(-5, 11),
};
inline const std::array<std::array<PParam, 7>, 4> SHELTER_STORM = {{
  {{ S(-6, 7), S(-43, -303), S(-13, -44), S(-5, -5), S(-11, 1), S(-14, 7), S(-15, 6), }},
  {{ S(-2, 0), S(-27, -114), S(-8, -45), S(-8, -12), S(-9, -5), S(-17, 3), S(-9, 2), }},
  {{ S(-10, 5), S(-5, -84), S(5, -28), S(-4, -8), S(-11, 2), S(-17, 7), S(-14, 8), }},
  {{ S(-10, 1), S(4, -63), S(4, -25), S(-5, 0), S(-15, 6), S(-19, 3), S(-17, 5), }},
}};
inline TunableSigmoid<32> KING_SAFETY_ACTIVATION(
        1535, 1494, -30, -18
);

inline VParam WINNABLE_PAWNS = V(-40);
inline VParam WINNABLE_SYM = V(95);
inline VParam WINNABLE_ASYM = V(89);
inline VParam WINNABLE_PAWN_ENDGAME = V(31);
inline VParam WINNABLE_BIAS = V(-211);

// Epoch duration: 5.23693s
// clang-format on
}  // namespace Clockwork
