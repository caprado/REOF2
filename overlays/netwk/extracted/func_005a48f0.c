void func_005a48f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a48f0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005a48f4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a48f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a48fc: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005a4900: lb $v1, 4($a0)
    if (v1 == a1) goto label_0x5a4968;                          // 0x005a4904: beq $v1, $a1, 0x5a4968
    a3 = *(int32_t*)((a0) + 0x10);                              // 0x005a4908: lw $a3, 0x10($a0)
    if (v1 == 0) goto label_0x5a491c;                           // 0x005a490c: beqz $v1, 0x5a491c
    /* nop */                                                   // 0x005a4910: nop 
    goto label_0x5a4a14;                                        // 0x005a4914: b 0x5a4a14
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a4918: ld $ra, 0x10($sp)
label_0x5a491c:
    v1 = v1 + 1;                                                // 0x005a491c: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005a4920: sb $v1, 4($a0)
    v1 = *(int16_t*)((a3) + 8);                                 // 0x005a4924: lh $v1, 8($a3)
    if (v1 == 0) goto label_0x5a4938;                           // 0x005a4928: beqz $v1, 0x5a4938
    /* nop */                                                   // 0x005a492c: nop 
    goto label_0x5a493c;                                        // 0x005a4930: b 0x5a493c
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005a4934: sb $a1, 1($a0)
label_0x5a4938:
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005a4938: sb $zero, 1($a0)
label_0x5a493c:
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005a493c: lbu $v1, 2($a0)
    if (v1 == 0) goto label_0x5a496c;                           // 0x005a4940: beqz $v1, 0x5a496c
    a1 = 0x28;                                                  // 0x005a4944: addiu $a1, $zero, 0x28
    a2 = *(uint16_t*)((a0) + 0x24);                             // 0x005a4948: lhu $a2, 0x24($a0)
    v1 = 0xff80 << 16;                                          // 0x005a494c: lui $v1, 0xff80
    a1 = 0xff804000;  // v1 | 0x4000                            // 0x005a4950: ori $a1, $v1, 0x4000
    v1 = 1;                                                     // 0x005a4954: addiu $v1, $zero, 1
    a2 = a2 | 0x400;                                            // 0x005a4958: ori $a2, $a2, 0x400
    *(uint16_t*)((a0) + 0x24) = a2;                             // 0x005a495c: sh $a2, 0x24($a0)
    *(uint32_t*)((a0) + 0x2c) = a1;                             // 0x005a4960: sw $a1, 0x2c($a0)
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x005a4964: sh $v1, 0x3a($a0)
label_0x5a4968:
    a1 = 0x28;                                                  // 0x005a4968: addiu $a1, $zero, 0x28
label_0x5a496c:
    v1 = 0x5f << 16;                                            // 0x005a496c: lui $v1, 0x5f
    *(uint16_t*)((a0) + 0x26) = a1;                             // 0x005a4970: sh $a1, 0x26($a0)
    v1 = 0x005e8138;  // v1 + -0x7ec8                           // 0x005a4974: addiu $v1, $v1, -0x7ec8
    a1 = *(int16_t*)((a3) + 0xc);                               // 0x005a4978: lh $a1, 0xc($a3)
    a1 = a1 << 1;                                               // 0x005a497c: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x005a4980: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005a4984: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005a4988: sh $v1, 0x28($a0)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005a498c: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x5a49e4;                           // 0x005a4990: bnez $v1, 0x5a49e4
    at = 0x5e << 16;                                            // 0x005a4994: lui $at, 0x5e
    s0 = g_005dc724;  // Global at 0x005dc724                   // 0x005a4998: lw $s0, -0x38dc($at)
    func_005460a0();  // 5460a0                                 // 0x005a499c: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005a49a0: lb $a0, 1($s0)
    func_00546080();  // 546080                                 // 0x005a49a4: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005a49a8: lb $a0, 2($s0)
label_0x5a49ac:
    func_005460a0();  // 5460a0                                 // 0x005a49ac: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005a49b0: lb $a0, 1($s0)
    func_00546080();  // 546080                                 // 0x005a49b4: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005a49b8: lb $a0, 2($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x005a49bc: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x005a49c0: lb $a2, 3($s0)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x005a49c4: lw $a3, 8($s0)
    func_00545fa0();  // 545fa0                                 // 0x005a49c8: jal 0x545fa0
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005a49cc: lh $a0, 4($s0)
    v1 = *(int8_t*)(s0);                                        // 0x005a49d0: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x5a4a10;                           // 0x005a49d4: bnez $v1, 0x5a4a10
    /* nop */                                                   // 0x005a49d8: nop 
    goto label_0x5a49ac;                                        // 0x005a49dc: b 0x5a49ac
    s0 = s0 + 0xc;                                              // 0x005a49e0: addiu $s0, $s0, 0xc
label_0x5a49e4:
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x005a49e4: sh $zero, 0x42($a0)
    v1 = 0x40;                                                  // 0x005a49e8: addiu $v1, $zero, 0x40
    *(uint16_t*)((a0) + 0x44) = v1;                             // 0x005a49ec: sh $v1, 0x44($a0)
    *(uint16_t*)((a0) + 0x46) = v1;                             // 0x005a49f0: sh $v1, 0x46($a0)
    a1 = *(int16_t*)((a0) + 0x40);                              // 0x005a49f4: lh $a1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x3a);                              // 0x005a49f8: lh $v1, 0x3a($a0)
    v1 = a1 - v1;                                               // 0x005a49fc: subu $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005a4a00: sh $v1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x40);                              // 0x005a4a04: lh $v1, 0x40($a0)
    v1 = v1 & 0x3f;                                             // 0x005a4a08: andi $v1, $v1, 0x3f
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005a4a0c: sh $v1, 0x40($a0)
label_0x5a4a10:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a4a10: ld $ra, 0x10($sp)
label_0x5a4a14:
    s0 = *(vec128_t*)(sp);                                      // 0x005a4a14: lq $s0, 0($sp)
    return;                                                     // 0x005a4a18: jr $ra
    sp = sp + 0x20;                                             // 0x005a4a1c: addiu $sp, $sp, 0x20
}