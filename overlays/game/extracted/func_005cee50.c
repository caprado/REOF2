void func_005cee50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x005cee50: lui $at, 0x49
    v0 = g_00491367;  // Global at 0x00491367                   // 0x005cee54: lbu $v0, 0x1367($at)
    if (v0 == 0) goto label_0x5cee68;                           // 0x005cee58: beqz $v0, 0x5cee68
    at = 0x49 << 16;                                            // 0x005cee5c: lui $at, 0x49
    goto label_0x5ceebc;                                        // 0x005cee60: b 0x5ceebc
    v0 = 0;                                                     // 0x005cee64: move $v0, $zero
label_0x5cee68:
    v0 = g_00491347;  // Global at 0x00491347                   // 0x005cee68: lb $v0, 0x1347($at)
    if (v0 == 0) goto label_0x5cee7c;                           // 0x005cee6c: beqz $v0, 0x5cee7c
    v0 = 1;                                                     // 0x005cee70: addiu $v0, $zero, 1
    goto label_0x5ceebc;                                        // 0x005cee74: b 0x5ceebc
    /* nop */                                                   // 0x005cee78: nop 
label_0x5cee7c:
    at = 0x49 << 16;                                            // 0x005cee7c: lui $at, 0x49
    v0 = g_0049135d;  // Global at 0x0049135d                   // 0x005cee80: lbu $v0, 0x135d($at)
    if (v0 == 0) goto label_0x5cee94;                           // 0x005cee84: beqz $v0, 0x5cee94
    at = 0x49 << 16;                                            // 0x005cee88: lui $at, 0x49
    goto label_0x5ceebc;                                        // 0x005cee8c: b 0x5ceebc
    v0 = 1;                                                     // 0x005cee90: addiu $v0, $zero, 1
label_0x5cee94:
    v0 = g_00491359;  // Global at 0x00491359                   // 0x005cee94: lbu $v0, 0x1359($at)
    v0 = v0 & 1;                                                // 0x005cee98: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5ceeac;                           // 0x005cee9c: beqz $v0, 0x5ceeac
    v0 = 1;                                                     // 0x005ceea0: addiu $v0, $zero, 1
    goto label_0x5ceebc;                                        // 0x005ceea4: b 0x5ceebc
    /* nop */                                                   // 0x005ceea8: nop 
label_0x5ceeac:
    at = 0x48 << 16;                                            // 0x005ceeac: lui $at, 0x48
    v0 = g_0047c27b;  // Global at 0x0047c27b                   // 0x005ceeb0: lbu $v0, -0x3d85($at)
    v0 = v0 ^ 0x43;                                             // 0x005ceeb4: xori $v0, $v0, 0x43
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005ceeb8: sltiu $v0, $v0, 1
label_0x5ceebc:
    return;                                                     // 0x005ceebc: jr $ra
}