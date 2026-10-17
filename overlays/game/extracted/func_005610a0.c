void func_005610a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005610a0: addiu $sp, $sp, -0x90
    v1 = 0xa;                                                   // 0x005610a4: addiu $v1, $zero, 0xa
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005610a8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005610ac: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005610b0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005610b4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005610b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005610bc: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005610c0: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005610c4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005610c8: move $s1, $a0
    if (s2 == v1) goto label_0x5610e0;                          // 0x005610cc: beq $s2, $v1, 0x5610e0
    s0 = a1;                                                    // 0x005610d0: move $s0, $a1
    v1 = 0xe;                                                   // 0x005610d4: addiu $v1, $zero, 0xe
    if (s2 != v1) goto label_0x561108;                          // 0x005610d8: bne $s2, $v1, 0x561108
    /* nop */                                                   // 0x005610dc: nop 
label_0x5610e0:
    at = 0x49 << 16;                                            // 0x005610e0: lui $at, 0x49
    v1 = g_00491366;  // Global at 0x00491366                   // 0x005610e4: lbu $v1, 0x1366($at)
    v1 = v1 & 1;                                                // 0x005610e8: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x561108;                           // 0x005610ec: beqz $v1, 0x561108
    /* nop */                                                   // 0x005610f0: nop 
    func_001afb40();  // 1afb40                                 // 0x005610f4: jal 0x1afb40
    /* nop */                                                   // 0x005610f8: nop 
    v1 = 1;                                                     // 0x005610fc: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x56121c;                          // 0x00561100: beq $v0, $v1, 0x56121c
    /* nop */                                                   // 0x00561104: nop 
label_0x561108:
    a0 = 0x71 << 16;                                            // 0x00561108: lui $a0, 0x71
    v1 = 0xff;                                                  // 0x0056110c: addiu $v1, $zero, 0xff
    a0 = 0x00717b70;  // a0 + 0x7b70                            // 0x00561110: addiu $a0, $a0, 0x7b70
    a0 = a0 + s2;                                               // 0x00561114: addu $a0, $a0, $s2
    s4 = *(uint8_t*)(a0);                                       // 0x00561118: lbu $s4, 0($a0)
    if (s4 == v1) goto label_0x56121c;                          // 0x0056111c: beq $s4, $v1, 0x56121c
    /* nop */                                                   // 0x00561120: nop 
    v0 = 0x71 << 16;                                            // 0x00561124: lui $v0, 0x71
    s2 = s4 & 0xff;                                             // 0x00561128: andi $s2, $s4, 0xff
    v0 = 0x00717ab8;  // v0 + 0x7ab8                            // 0x0056112c: addiu $v0, $v0, 0x7ab8
    s3 = v0 + s2;                                               // 0x00561130: addu $s3, $v0, $s2
    func_00626f40();  // 626f40                                 // 0x00561134: jal 0x626f40
    a0 = *(uint8_t*)(s3);                                       // 0x00561138: lbu $a0, 0($s3)
    if (v0 == 0) goto label_0x56121c;                           // 0x0056113c: beqz $v0, 0x56121c
    s5 = v0;                                                    // 0x00561140: move $s5, $v0
    v1 = 1;                                                     // 0x00561144: addiu $v1, $zero, 1
    a2 = 0x36 << 16;                                            // 0x00561148: lui $a2, 0x36
    *(uint8_t*)(s5) = v1;                                       // 0x0056114c: sb $v1, 0($s5)
    v0 = 6;                                                     // 0x00561150: addiu $v0, $zero, 6
    *(uint8_t*)((s5) + 2) = v0;                                 // 0x00561154: sb $v0, 2($s5)
    v1 = 0x56 << 16;                                            // 0x00561158: lui $v1, 0x56
    a3 = *(uint8_t*)(s3);                                       // 0x0056115c: lbu $a3, 0($s3)
    v0 = 0x34 << 16;                                            // 0x00561160: lui $v0, 0x34
    a2 = 0x003650d0;  // a2 + 0x50d0                            // 0x00561164: addiu $a2, $a2, 0x50d0
    a1 = 7;                                                     // 0x00561168: addiu $a1, $zero, 7
    v1 = 0x00561240;  // v1 + 0x1240                            // 0x0056116c: addiu $v1, $v1, 0x1240
    v0 = 0x00345030;  // v0 + 0x5030                            // 0x00561170: addiu $v0, $v0, 0x5030
    a0 = s5 + 0x50;                                             // 0x00561174: addiu $a0, $s5, 0x50
    *(uint16_t*)((s5) + 0x204) = a3;                            // 0x00561178: sh $a3, 0x204($s5)
    *(uint32_t*)((s5) + 0x1f4) = a2;                            // 0x0056117c: sw $a2, 0x1f4($s5)
    *(uint8_t*)((s5) + 3) = a1;                                 // 0x00561180: sb $a1, 3($s5)
    *(uint32_t*)((s5) + 0x14) = v1;                             // 0x00561184: sw $v1, 0x14($s5)
    *(uint8_t*)((s5) + 4) = s4;                                 // 0x00561188: sb $s4, 4($s5)
    *(uint32_t*)((s5) + 0x18) = v0;                             // 0x0056118c: sw $v0, 0x18($s5)
    func_0018fba0();  // 18fba0                                 // 0x00561190: jal 0x18fba0
    *(uint32_t*)((s5) + 0x24) = s1;                             // 0x00561194: sw $s1, 0x24($s5)
    a0 = sp + 0x80;                                             // 0x00561198: addiu $a0, $sp, 0x80
    func_0018fe90();  // 18fe90                                 // 0x0056119c: jal 0x18fe90
    a1 = s0;                                                    // 0x005611a0: move $a1, $s0
    v1 = s2 << 1;                                               // 0x005611a4: sll $v1, $s2, 1
    v0 = 0x71 << 16;                                            // 0x005611a8: lui $v0, 0x71
    v1 = v1 + s2;                                               // 0x005611ac: addu $v1, $v1, $s2
    v0 = 0x00717ad0;  // v0 + 0x7ad0                            // 0x005611b0: addiu $v0, $v0, 0x7ad0
    v1 = v1 << 2;                                               // 0x005611b4: sll $v1, $v1, 2
    a0 = sp + 0x70;                                             // 0x005611b8: addiu $a0, $sp, 0x70
    a2 = s0;                                                    // 0x005611bc: move $a2, $s0
    func_00191780();  // 191780                                 // 0x005611c0: jal 0x191780
    a1 = v0 + v1;                                               // 0x005611c4: addu $a1, $v0, $v1
    a0 = sp + 0x80;                                             // 0x005611c8: addiu $a0, $sp, 0x80
    a2 = sp + 0x70;                                             // 0x005611cc: addiu $a2, $sp, 0x70
    func_003434f0();  // 3434f0                                 // 0x005611d0: jal 0x3434f0
    a1 = a0;                                                    // 0x005611d4: move $a1, $a0
    func_00561700();  // 561700                                 // 0x005611d8: jal 0x561700
    a0 = s0;                                                    // 0x005611dc: move $a0, $s0
    v1 = 1 << 16;                                               // 0x005611e0: lui $v1, 1
    a0 = 0;                                                     // 0x005611e4: move $a0, $zero
    a1 = v1 - v0;                                               // 0x005611e8: subu $a1, $v1, $v0
    a2 = 0;                                                     // 0x005611ec: move $a2, $zero
    func_00343210();  // 343210                                 // 0x005611f0: jal 0x343210
    a3 = s5 + 0x50;                                             // 0x005611f4: addiu $a3, $s5, 0x50
    FPU_F12 = *(float*)((sp) + 0x80);  // Load float            // 0x005611f8: lwc1 $f12, 0x80($sp)
    FPU_F13 = *(float*)((sp) + 0x84);  // Load float            // 0x005611fc: lwc1 $f13, 0x84($sp)
    FPU_F14 = *(float*)((sp) + 0x88);  // Load float            // 0x00561200: lwc1 $f14, 0x88($sp)
    func_0018fe10();  // 18fe10                                 // 0x00561204: jal 0x18fe10
    a0 = s5 + 0x50;                                             // 0x00561208: addiu $a0, $s5, 0x50
    a0 = s5 + 0x50;                                             // 0x0056120c: addiu $a0, $s5, 0x50
    v1 = 0 | 0x8193;                                            // 0x00561210: ori $v1, $zero, 0x8193
    *(uint32_t*)((s5) + 0x1f0) = a0;                            // 0x00561214: sw $a0, 0x1f0($s5)
    *(uint32_t*)((s5) + 0x200) = v1;                            // 0x00561218: sw $v1, 0x200($s5)
label_0x56121c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0056121c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00561220: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00561224: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00561228: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056122c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00561230: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00561234: lq $s0, 0($sp)
    return;                                                     // 0x00561238: jr $ra
    sp = sp + 0x90;                                             // 0x0056123c: addiu $sp, $sp, 0x90
}