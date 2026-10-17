void func_006c1730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x39 << 16;                                            // 0x006c1730: lui $at, 0x39
    v0 = 1;                                                     // 0x006c1734: addiu $v0, $zero, 1
    g_0038ae30 = 0;  // Global at 0x0038ae30                    // 0x006c1738: sb $zero, -0x51d0($at)
    at = 0x77 << 16;                                            // 0x006c173c: lui $at, 0x77
    g_0076a60a = 0;  // Global at 0x0076a60a                    // 0x006c1740: sb $zero, -0x59f6($at)
    at = 0x76 << 16;                                            // 0x006c1744: lui $at, 0x76
    g_00767212 = v0;  // Global at 0x00767212                   // 0x006c1748: sb $v0, 0x7212($at)
    at = 0x76 << 16;                                            // 0x006c174c: lui $at, 0x76
    g_00767213 = 0;  // Global at 0x00767213                    // 0x006c1750: sb $zero, 0x7213($at)
    at = 0x76 << 16;                                            // 0x006c1754: lui $at, 0x76
    g_007671fc = 0;  // Global at 0x007671fc                    // 0x006c1758: sb $zero, 0x71fc($at)
    at = 0x76 << 16;                                            // 0x006c175c: lui $at, 0x76
    g_00767202 = 0;  // Global at 0x00767202                    // 0x006c1760: sb $zero, 0x7202($at)
    at = 0x76 << 16;                                            // 0x006c1764: lui $at, 0x76
    g_00767210 = 0;  // Global at 0x00767210                    // 0x006c1768: sb $zero, 0x7210($at)
    at = 0x76 << 16;                                            // 0x006c176c: lui $at, 0x76
    return func_001b7fd0();  // Tail call                       // 0x006c1770: j 0x1b7fd0
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006c1774: sb $zero, 0x7252($at)
}