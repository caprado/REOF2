void func_007d4900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x007d4900: addiu $sp, $sp, -0x120
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d4904: sd $ra, 0x10($sp)
    if (a0 <= 0) goto label_0x7d4a24;                           // 0x007d4908: blez $a0, 0x7d4a24
    *(vec128_t*)(sp) = s0;                                      // 0x007d490c: sq $s0, 0($sp)
    v1 = (a0 < 0xa) ? 1 : 0;                                    // 0x007d4910: slti $v1, $a0, 0xa
    if (v1 != 0) goto label_0x7d4924;                           // 0x007d4914: bnez $v1, 0x7d4924
    /* nop */                                                   // 0x007d4918: nop 
    goto label_0x7d4a28;                                        // 0x007d491c: b 0x7d4a28
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d4920: ld $ra, 0x10($sp)
label_0x7d4924:
    v0 = 0x7d << 16;                                            // 0x007d4924: lui $v0, 0x7d
    v1 = a0 << 2;                                               // 0x007d4928: sll $v1, $a0, 2
    v0 = 0x007d6f90;  // v0 + 0x6f90                            // 0x007d492c: addiu $v0, $v0, 0x6f90
    t0 = *(uint8_t*)((a1) + 1);                                 // 0x007d4930: lbu $t0, 1($a1)
    v0 = v0 + v1;                                               // 0x007d4934: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007d4938: lw $v0, 0($v0)
    v0 = v0 + -0x10;                                            // 0x007d493c: addiu $v0, $v0, -0x10
    at = ((unsigned)v0 < (unsigned)t0) ? 1 : 0;                 // 0x007d4940: sltu $at, $v0, $t0
    if (at == 0) goto label_0x7d496c;                           // 0x007d4944: beqz $at, 0x7d496c
    /* nop */                                                   // 0x007d4948: nop 
    a3 = 0x7d << 16;                                            // 0x007d494c: lui $a3, 0x7d
    a0 = 0xd;                                                   // 0x007d4950: addiu $a0, $zero, 0xd
    a1 = 5;                                                     // 0x007d4954: addiu $a1, $zero, 5
    a2 = 0xffff << 16;                                          // 0x007d4958: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d495c: jal 0x1b3190
    a3 = 0x007d7240;  // a3 + 0x7240                            // 0x007d4960: addiu $a3, $a3, 0x7240
    goto label_0x7d4a24;                                        // 0x007d4964: b 0x7d4a24
    /* nop */                                                   // 0x007d4968: nop 
label_0x7d496c:
    *(uint8_t*)((sp) + 0x22) = a3;                              // 0x007d496c: sb $a3, 0x22($sp)
    at = 0x7d << 16;                                            // 0x007d4970: lui $at, 0x7d
    a3 = *(uint8_t*)((a1) + 1);                                 // 0x007d4974: lbu $a3, 1($a1)
    v0 = 1;                                                     // 0x007d4978: addiu $v0, $zero, 1
    v1 = g_007d7f78;  // Global at 0x007d7f78                   // 0x007d497c: lw $v1, 0x7f78($at)
    s0 = sp + 0x20;                                             // 0x007d4980: addiu $s0, $sp, 0x20
    *(uint8_t*)((sp) + 0x23) = a3;                              // 0x007d4984: sb $a3, 0x23($sp)
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x007d4988: sw $v1, 0x24($sp)
    v1 = *(uint8_t*)(a1);                                       // 0x007d498c: lbu $v1, 0($a1)
    if (a2 == v0) goto label_0x7d49bc;                          // 0x007d4990: beq $a2, $v0, 0x7d49bc
    *(uint8_t*)((sp) + 0x2a) = v1;                              // 0x007d4994: sb $v1, 0x2a($sp)
    if (a2 == 0) goto label_0x7d49a8;                           // 0x007d4998: beqz $a2, 0x7d49a8
    /* nop */                                                   // 0x007d499c: nop 
    goto label_0x7d49e0;                                        // 0x007d49a0: b 0x7d49e0
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x007d49a4: lbu $a2, 3($s0)
label_0x7d49a8:
    *(uint16_t*)(s0) = a0;                                      // 0x007d49a8: sh $a0, 0($s0)
    v0 = *(uint16_t*)(s0);                                      // 0x007d49ac: lhu $v0, 0($s0)
    *(uint16_t*)((s0) + 8) = v0;                                // 0x007d49b0: sh $v0, 8($s0)
    goto label_0x7d49dc;                                        // 0x007d49b4: b 0x7d49dc
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007d49b8: sb $zero, 0xb($s0)
label_0x7d49bc:
    v1 = 7;                                                     // 0x007d49bc: addiu $v1, $zero, 7
    at = 0x49 << 16;                                            // 0x007d49c0: lui $at, 0x49
    *(uint16_t*)(s0) = v1;                                      // 0x007d49c4: sh $v1, 0($s0)
    v0 = 0x80;                                                  // 0x007d49c8: addiu $v0, $zero, 0x80
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d49cc: lbu $v1, 0x12bd($at)
    v1 = v1 + 1;                                                // 0x007d49d0: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x007d49d4: sh $v1, 8($s0)
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x007d49d8: sb $v0, 0xb($s0)
label_0x7d49dc:
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x007d49dc: lbu $a2, 3($s0)
label_0x7d49e0:
    func_00107ab8();  // 107ab8                                 // 0x007d49e0: jal 0x107ab8
    a0 = s0 + 0xc;                                              // 0x007d49e4: addiu $a0, $s0, 0xc
    at = 0x7d << 16;                                            // 0x007d49e8: lui $at, 0x7d
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d49ec: lw $a0, -0x6580($gp)
    v1 = g_007d7f94;  // Global at 0x007d7f94                   // 0x007d49f0: lw $v1, 0x7f94($at)
    a1 = s0;                                                    // 0x007d49f4: move $a1, $s0
    at = 0x7d << 16;                                            // 0x007d49f8: lui $at, 0x7d
    v1 = v1 + 1;                                                // 0x007d49fc: addiu $v1, $v1, 1
    v0 = g_007d7f98;  // Global at 0x007d7f98                   // 0x007d4a00: lw $v0, 0x7f98($at)
    at = 0x7d << 16;                                            // 0x007d4a04: lui $at, 0x7d
    g_007d7f94 = v1;  // Global at 0x007d7f94                   // 0x007d4a08: sw $v1, 0x7f94($at)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x007d4a0c: lbu $v1, 3($s0)
    at = 0x7d << 16;                                            // 0x007d4a10: lui $at, 0x7d
    v1 = v1 + 0x10;                                             // 0x007d4a14: addiu $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x007d4a18: addu $v0, $v0, $v1
    func_001cb890();  // 1cb890                                 // 0x007d4a1c: jal 0x1cb890
    g_007d7f98 = v0;  // Global at 0x007d7f98                   // 0x007d4a20: sw $v0, 0x7f98($at)
label_0x7d4a24:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d4a24: ld $ra, 0x10($sp)
label_0x7d4a28:
    s0 = *(vec128_t*)(sp);                                      // 0x007d4a28: lq $s0, 0($sp)
    return;                                                     // 0x007d4a2c: jr $ra
    sp = sp + 0x120;                                            // 0x007d4a30: addiu $sp, $sp, 0x120
}