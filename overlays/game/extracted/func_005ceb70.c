/** @category game/state @status complete @author caprado */
void func_005ceb70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ceb70: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x005ceb74: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005ceb78: sd $ra, 0($sp)
    at = 0x31 << 16;                                            // 0x005ceb7c: lui $at, 0x31
    g_003137b2 = v0;  // Global at 0x003137b2                   // 0x005ceb80: sb $v0, 0x37b2($at)
    at = 0x49 << 16;                                            // 0x005ceb84: lui $at, 0x49
    g_00491304 = v0;  // Global at 0x00491304                   // 0x005ceb88: sb $v0, 0x1304($at)
    at = 0x31 << 16;                                            // 0x005ceb8c: lui $at, 0x31
    v0 = g_0030a74d;  // Global at 0x0030a74d                   // 0x005ceb90: lbu $v0, -0x58b3($at)
    at = 0x49 << 16;                                            // 0x005ceb94: lui $at, 0x49
    func_005bf1d0();  // 5bf1d0                                 // 0x005ceb98: jal 0x5bf1d0
    g_00490105 = v0;  // Global at 0x00490105                   // 0x005ceb9c: sb $v0, 0x105($at)
    func_003529a0();  // 3529a0                                 // 0x005ceba0: jal 0x3529a0
    /* nop */                                                   // 0x005ceba4: nop 
    at = 0x31 << 16;                                            // 0x005ceba8: lui $at, 0x31
    func_005bf280();  // 5bf280                                 // 0x005cebac: jal 0x5bf280
    g_00308092 = 0;  // Global at 0x00308092                    // 0x005cebb0: sb $zero, -0x7f6e($at)
    at = 0x49 << 16;                                            // 0x005cebb4: lui $at, 0x49
    func_00348800();  // 348800                                 // 0x005cebb8: jal 0x348800
    g_00491304 = 0;  // Global at 0x00491304                    // 0x005cebbc: sb $zero, 0x1304($at)
    func_00352e50();  // 352e50                                 // 0x005cebc0: jal 0x352e50
    /* nop */                                                   // 0x005cebc4: nop 
    a0 = 0x10;                                                  // 0x005cebc8: addiu $a0, $zero, 0x10
    func_001badc0();  // 1badc0                                 // 0x005cebcc: jal 0x1badc0
    a1 = 0xff00 << 16;                                          // 0x005cebd0: lui $a1, 0xff00
    func_005cfa60();  // 5cfa60                                 // 0x005cebd4: jal 0x5cfa60
    a0 = 2;                                                     // 0x005cebd8: addiu $a0, $zero, 2
    func_00344bc0();  // 344bc0                                 // 0x005cebdc: jal 0x344bc0
    /* nop */                                                   // 0x005cebe0: nop 
    func_001b3830();  // 1b3830                                 // 0x005cebe4: jal 0x1b3830
    /* nop */                                                   // 0x005cebe8: nop 
    at = 0x31 << 16;                                            // 0x005cebec: lui $at, 0x31
    t1 = 0x48 << 16;                                            // 0x005cebf0: lui $t1, 0x48
    g_003137b2 = 0;  // Global at 0x003137b2                    // 0x005cebf4: sb $zero, 0x37b2($at)
    t1 = 0x0047bd30;  // t1 + -0x42d0                           // 0x005cebf8: addiu $t1, $t1, -0x42d0
    t0 = 1;                                                     // 0x005cebfc: addiu $t0, $zero, 1
    at = 0x31 << 16;                                            // 0x005cec00: lui $at, 0x31
    g_00308074 = t0;  // Global at 0x00308074                   // 0x005cec04: sb $t0, -0x7f8c($at)
    t1 = 0x0047ce30;  // t1 + 0x1100                            // 0x005cec08: addiu $t1, $t1, 0x1100
    at = 0x49 << 16;                                            // 0x005cec0c: lui $at, 0x49
    a1 = g_0049135a;  // Global at 0x0049135a                   // 0x005cec10: lbu $a1, 0x135a($at)
    at = 0x31 << 16;                                            // 0x005cec14: lui $at, 0x31
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x005cec18: lhu $a2, 0x37ba($at)
    at = 0x48 << 16;                                            // 0x005cec1c: lui $at, 0x48
    a0 = g_0047c8e0;  // Global at 0x0047c8e0                   // 0x005cec20: lbu $a0, -0x3720($at)
    at = 0x48 << 16;                                            // 0x005cec24: lui $at, 0x48
    v1 = g_0047c900;  // Global at 0x0047c900                   // 0x005cec28: lbu $v1, -0x3700($at)
    at = 0x48 << 16;                                            // 0x005cec2c: lui $at, 0x48
    v0 = g_0047c8f8;  // Global at 0x0047c8f8                   // 0x005cec30: lhu $v0, -0x3708($at)
    at = 0x31 << 16;                                            // 0x005cec34: lui $at, 0x31
    g_00308072 = a1;  // Global at 0x00308072                   // 0x005cec38: sb $a1, -0x7f8e($at)
    at = 0x31 << 16;                                            // 0x005cec3c: lui $at, 0x31
    g_00308073 = a2;  // Global at 0x00308073                   // 0x005cec40: sb $a2, -0x7f8d($at)
    at = 0x31 << 16;                                            // 0x005cec44: lui $at, 0x31
    g_00308078 = a0;  // Global at 0x00308078                   // 0x005cec48: sb $a0, -0x7f88($at)
    at = 0x31 << 16;                                            // 0x005cec4c: lui $at, 0x31
    g_0030807c = v1;  // Global at 0x0030807c                   // 0x005cec50: sb $v1, -0x7f84($at)
    at = 0x31 << 16;                                            // 0x005cec54: lui $at, 0x31
    g_00308080 = v0;  // Global at 0x00308080                   // 0x005cec58: sh $v0, -0x7f80($at)
    a1 = 0x31 << 16;                                            // 0x005cec5c: lui $a1, 0x31
    a1 = 0x00308070;  // a1 + -0x7f90                           // 0x005cec60: addiu $a1, $a1, -0x7f90
label_0x5cec64:
    a0 = *(uint8_t*)((t1) + 0xbb0);                             // 0x005cec64: lbu $a0, 0xbb0($t1)
    a3 = a1 + t0;                                               // 0x005cec68: addu $a3, $a1, $t0
    v0 = t0 << 1;                                               // 0x005cec6c: sll $v0, $t0, 1
    v1 = a1 + v0;                                               // 0x005cec70: addu $v1, $a1, $v0
    t0 = t0 + 1;                                                // 0x005cec74: addiu $t0, $t0, 1
    v0 = (t0 < 4) ? 1 : 0;                                      // 0x005cec78: slti $v0, $t0, 4
    *(uint8_t*)((a3) + 0x18) = a0;                              // 0x005cec7c: sb $a0, 0x18($a3)
    a0 = *(uint8_t*)((t1) + 0xbd0);                             // 0x005cec80: lbu $a0, 0xbd0($t1)
    *(uint8_t*)((a3) + 0x1a) = a0;                              // 0x005cec84: sb $a0, 0x1a($a3)
    a0 = *(uint16_t*)((t1) + 0xbc8);                            // 0x005cec88: lhu $a0, 0xbc8($t1)
    *(uint16_t*)((v1) + 0x1c) = a0;                             // 0x005cec8c: sh $a0, 0x1c($v1)
    if (v0 != 0) goto label_0x5cec64;                           // 0x005cec90: bnez $v0, 0x5cec64
    t1 = t1 + 0x1100;                                           // 0x005cec94: addiu $t1, $t1, 0x1100
    at = 0x49 << 16;                                            // 0x005cec98: lui $at, 0x49
    a0 = a2 & 0xffff;                                           // 0x005cec9c: andi $a0, $a2, 0xffff
    v0 = g_0049135f;  // Global at 0x0049135f                   // 0x005ceca0: lbu $v0, 0x135f($at)
    v0 = v0 + -1;                                               // 0x005ceca4: addiu $v0, $v0, -1
    at = 0x31 << 16;                                            // 0x005ceca8: lui $at, 0x31
    func_0034e4b0();  // 34e4b0                                 // 0x005cecac: jal 0x34e4b0
    g_00308075 = v0;  // Global at 0x00308075                   // 0x005cecb0: sb $v0, -0x7f8b($at)
    at = 0x31 << 16;                                            // 0x005cecb4: lui $at, 0x31
    g_00308076 = v0;  // Global at 0x00308076                   // 0x005cecb8: sb $v0, -0x7f8a($at)
    v0 = 1;                                                     // 0x005cecbc: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x005cecc0: lui $at, 0x31
    func_00351ef0();  // 351ef0                                 // 0x005cecc4: jal 0x351ef0
    g_003137ab = v0;  // Global at 0x003137ab                   // 0x005cecc8: sb $v0, 0x37ab($at)
    func_001c6940();  // 1c6940                                 // 0x005ceccc: jal 0x1c6940
    /* nop */                                                   // 0x005cecd0: nop 
    ra = *(int64_t*)(sp);                                       // 0x005cecd4: ld $ra, 0($sp)
    return;                                                     // 0x005cecd8: jr $ra
    sp = sp + 0x10;                                             // 0x005cecdc: addiu $sp, $sp, 0x10
}