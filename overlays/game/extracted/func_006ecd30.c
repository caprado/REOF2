void func_006ecd30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ecd30: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006ecd34: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ecd38: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ecd3c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ecd40: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006ecd44: move $s1, $a0
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x006ecd48: lh $v0, 0x540($a0)
    s0 = a1;                                                    // 0x006ecd4c: move $s0, $a1
    *(uint16_t*)((a1) + 0x1c) = v0;                             // 0x006ecd50: sh $v0, 0x1c($a1)
    v0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006ecd54: lbu $v0, 0xbbb($a0)
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x006ecd58: sb $v0, 0x20($a1)
    a0 = 0x76 << 16;                                            // 0x006ecd5c: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006ecd60: addiu $a0, $a0, 0x600
label_0x6ecd64:
    v1 = a2 & 0xffff;                                           // 0x006ecd64: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006ecd68: addiu $v0, $a2, 1
    a2 = v0 & 0xffff;                                           // 0x006ecd6c: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006ecd70: addu $v0, $s1, $v1
    a1 = *(uint8_t*)((v0) + 8);                                 // 0x006ecd74: lbu $a1, 8($v0)
    v1 = a0 + v1;                                               // 0x006ecd78: addu $v1, $a0, $v1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006ecd7c: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x6ecd64;                           // 0x006ecd80: bnez $v0, 0x6ecd64
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x006ecd84: sb $a1, 4($v1)
    a2 = 0;                                                     // 0x006ecd88: move $a2, $zero
    a0 = 0x76 << 16;                                            // 0x006ecd8c: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006ecd90: addiu $a0, $a0, 0x600
label_0x6ecd94:
    v1 = a2 & 0xffff;                                           // 0x006ecd94: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006ecd98: addiu $v0, $a2, 1
    v1 = v1 << 1;                                               // 0x006ecd9c: sll $v1, $v1, 1
    a2 = v0 & 0xffff;                                           // 0x006ecda0: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006ecda4: addu $v0, $s1, $v1
    a1 = *(int16_t*)((v0) + 0xc);                               // 0x006ecda8: lh $a1, 0xc($v0)
    v1 = a0 + v1;                                               // 0x006ecdac: addu $v1, $a0, $v1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006ecdb0: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x6ecd94;                           // 0x006ecdb4: bnez $v0, 0x6ecd94
    *(uint16_t*)((v1) + 8) = a1;                                // 0x006ecdb8: sh $a1, 8($v1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006ecdbc: lh $v0, 0x92($s1)
    at = 0x76 << 16;                                            // 0x006ecdc0: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006ecdc4: lui $a1, 0x76
    a0 = s1 + 0x38;                                             // 0x006ecdc8: addiu $a0, $s1, 0x38
    a1 = 0x00760612;  // a1 + 0x612                             // 0x006ecdcc: addiu $a1, $a1, 0x612
    a2 = 0;                                                     // 0x006ecdd0: move $a2, $zero
    a3 = sp + 0x3f;                                             // 0x006ecdd4: addiu $a3, $sp, 0x3f
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006ecdd8: sh $v0, 0x60c($at)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x006ecddc: lh $v0, 0x540($s1)
    at = 0x76 << 16;                                            // 0x006ecde0: lui $at, 0x76
    g_0076060e = v0;  // Global at 0x0076060e                   // 0x006ecde4: sh $v0, 0x60e($at)
    v0 = *(uint8_t*)((s1) + 0x149);                             // 0x006ecde8: lbu $v0, 0x149($s1)
    at = 0x76 << 16;                                            // 0x006ecdec: lui $at, 0x76
    g_00760611 = v0;  // Global at 0x00760611                   // 0x006ecdf0: sb $v0, 0x611($at)
    v0 = *(uint8_t*)((s1) + 0x14b);                             // 0x006ecdf4: lbu $v0, 0x14b($s1)
    at = 0x76 << 16;                                            // 0x006ecdf8: lui $at, 0x76
    g_00760610 = v0;  // Global at 0x00760610                   // 0x006ecdfc: sb $v0, 0x610($at)
    v0 = *(uint8_t*)((s1) + 0xb36);                             // 0x006ece00: lbu $v0, 0xb36($s1)
    at = 0x76 << 16;                                            // 0x006ece04: lui $at, 0x76
    g_0076061d = v0;  // Global at 0x0076061d                   // 0x006ece08: sb $v0, 0x61d($at)
    v0 = *(uint8_t*)((s0) + 0x45);                              // 0x006ece0c: lbu $v0, 0x45($s0)
    at = 0x76 << 16;                                            // 0x006ece10: lui $at, 0x76
    g_0076061e = v0;  // Global at 0x0076061e                   // 0x006ece14: sb $v0, 0x61e($at)
    v0 = *(int32_t*)((s1) + 0xcb0);                             // 0x006ece18: lw $v0, 0xcb0($s1)
    at = 0x76 << 16;                                            // 0x006ece1c: lui $at, 0x76
    v0 = v0 & 0x4000;                                           // 0x006ece20: andi $v0, $v0, 0x4000
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006ece24: sb $zero, 0x3f($sp)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ece28: sltu $v0, $zero, $v0
    func_006f01d0();  // 6f01d0                                 // 0x006ece2c: jal 0x6f01d0
    g_0076061f = v0;  // Global at 0x0076061f                   // 0x006ece30: sb $v0, 0x61f($at)
    a0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006ece34: lbu $a0, 0xbbb($s1)
    a1 = v0;                                                    // 0x006ece38: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ece3c: lb $a2, 0x3f($sp)
    a3 = 4;                                                     // 0x006ece40: addiu $a3, $zero, 4
    func_006eff90();  // 6eff90                                 // 0x006ece44: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006ece48: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0x148);                             // 0x006ece4c: lbu $a0, 0x148($s1)
    a1 = v0;                                                    // 0x006ece50: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ece54: lb $a2, 0x3f($sp)
    a3 = 5;                                                     // 0x006ece58: addiu $a3, $zero, 5
    func_006eff90();  // 6eff90                                 // 0x006ece5c: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006ece60: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0x14a);                             // 0x006ece64: lbu $a0, 0x14a($s1)
    a1 = v0;                                                    // 0x006ece68: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ece6c: lb $a2, 0x3f($sp)
    a3 = 5;                                                     // 0x006ece70: addiu $a3, $zero, 5
    func_006eff90();  // 6eff90                                 // 0x006ece74: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006ece78: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0x140);                             // 0x006ece7c: lbu $a0, 0x140($s1)
    a1 = v0;                                                    // 0x006ece80: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ece84: lb $a2, 0x3f($sp)
    a3 = 3;                                                     // 0x006ece88: addiu $a3, $zero, 3
    func_006eff90();  // 6eff90                                 // 0x006ece8c: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006ece90: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0x141);                             // 0x006ece94: lbu $a0, 0x141($s1)
    a1 = v0;                                                    // 0x006ece98: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ece9c: lb $a2, 0x3f($sp)
    a3 = 5;                                                     // 0x006ecea0: addiu $a3, $zero, 5
    func_006eff90();  // 6eff90                                 // 0x006ecea4: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006ecea8: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0xb37);                             // 0x006eceac: lbu $a0, 0xb37($s1)
    a1 = v0;                                                    // 0x006eceb0: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006eceb4: lb $a2, 0x3f($sp)
    a3 = 1;                                                     // 0x006eceb8: addiu $a3, $zero, 1
    func_006eff90();  // 6eff90                                 // 0x006ecebc: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006ecec0: addiu $t0, $sp, 0x3f
    a0 = *(int16_t*)((s1) + 0xc4c);                             // 0x006ecec4: lh $a0, 0xc4c($s1)
    v1 = (a0 < 0x400) ? 1 : 0;                                  // 0x006ecec8: slti $v1, $a0, 0x400
    if (v1 != 0) goto label_0x6eced8;                           // 0x006ececc: bnez $v1, 0x6eced8
    v1 = a0 & 0xffff;                                           // 0x006eced0: andi $v1, $a0, 0xffff
    v1 = 0x3ff;                                                 // 0x006eced4: addiu $v1, $zero, 0x3ff
label_0x6eced8:
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006eced8: lb $a2, 0x3f($sp)
    a0 = v1 & 0xffff;                                           // 0x006ecedc: andi $a0, $v1, 0xffff
    a1 = v0;                                                    // 0x006ecee0: move $a1, $v0
    a3 = 0xa;                                                   // 0x006ecee4: addiu $a3, $zero, 0xa
    func_006eff90();  // 6eff90                                 // 0x006ecee8: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006eceec: addiu $t0, $sp, 0x3f
    func_006144a0();  // 6144a0                                 // 0x006ecef0: jal 0x6144a0
    a0 = s0;                                                    // 0x006ecef4: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ecef8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ecefc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ecf00: lq $s0, 0($sp)
    return;                                                     // 0x006ecf04: jr $ra
    sp = sp + 0x40;                                             // 0x006ecf08: addiu $sp, $sp, 0x40
}