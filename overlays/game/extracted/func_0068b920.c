void func_0068b920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0068b920: addiu $sp, $sp, -0x50
    v0 = a0 & 0xff;                                             // 0x0068b924: andi $v0, $a0, 0xff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0068b928: sd $ra, 0x40($sp)
    v1 = v0 & 0x1f;                                             // 0x0068b92c: andi $v1, $v0, 0x1f
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0068b930: sq $s3, 0x30($sp)
    v0 = 0x39 << 16;                                            // 0x0068b934: lui $v0, 0x39
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068b938: sq $s2, 0x20($sp)
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0068b93c: addiu $v0, $v0, 0x6e10
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068b940: sq $s1, 0x10($sp)
    v1 = v1 << 6;                                               // 0x0068b944: sll $v1, $v1, 6
    *(vec128_t*)(sp) = s0;                                      // 0x0068b948: sq $s0, 0($sp)
    s2 = a1;                                                    // 0x0068b94c: move $s2, $a1
    s0 = v0 + v1;                                               // 0x0068b950: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x0068b954: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x68b968;                           // 0x0068b958: bnez $v0, 0x68b968
    s1 = 1;                                                     // 0x0068b95c: addiu $s1, $zero, 1
    goto label_0x68ba50;                                        // 0x0068b960: b 0x68ba50
    v0 = s1;                                                    // 0x0068b964: move $v0, $s1
label_0x68b968:
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x0068b968: lw $v1, 0x20($s0)
    v0 = v1 & 0x10;                                             // 0x0068b96c: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x68b980;                           // 0x0068b970: beqz $v0, 0x68b980
    v0 = v1 & 2;                                                // 0x0068b974: andi $v0, $v1, 2
    goto label_0x68ba50;                                        // 0x0068b978: b 0x68ba50
    v0 = s1;                                                    // 0x0068b97c: move $v0, $s1
label_0x68b980:
    if (v0 == 0) goto label_0x68b990;                           // 0x0068b980: beqz $v0, 0x68b990
    /* nop */                                                   // 0x0068b984: nop 
    goto label_0x68ba50;                                        // 0x0068b988: b 0x68ba50
    v0 = 4;                                                     // 0x0068b98c: addiu $v0, $zero, 4
label_0x68b990:
    v0 = v1 & 0x20;                                             // 0x0068b990: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x68b9a4;                           // 0x0068b994: beqz $v0, 0x68b9a4
    v0 = 3;                                                     // 0x0068b998: addiu $v0, $zero, 3
    goto label_0x68ba54;                                        // 0x0068b99c: b 0x68ba54
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0068b9a0: ld $ra, 0x40($sp)
label_0x68b9a4:
    v0 = *(uint16_t*)((s2) + 0x92);                             // 0x0068b9a4: lhu $v0, 0x92($s2)
    v1 = v0 + 0x2000;                                           // 0x0068b9a8: addiu $v1, $v0, 0x2000
    if (v1 >= 0) goto label_0x68b9bc;                           // 0x0068b9ac: bgez $v1, 0x68b9bc
    v0 = v1 >> 0xe;                                             // 0x0068b9b0: sra $v0, $v1, 0xe
    v0 = v1 + 0x3fff;                                           // 0x0068b9b4: addiu $v0, $v1, 0x3fff
    v0 = v0 >> 0xe;                                             // 0x0068b9b8: sra $v0, $v0, 0xe
label_0x68b9bc:
    v1 = v0 & 3;                                                // 0x0068b9bc: andi $v1, $v0, 3
    v0 = 1;                                                     // 0x0068b9c0: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x0068b9c4: sllv $v1, $v0, $v1
    v0 = *(uint8_t*)((s0) + 0x18);                              // 0x0068b9c8: lbu $v0, 0x18($s0)
    v0 = v1 & v0;                                               // 0x0068b9cc: and $v0, $v1, $v0
    s3 = v0 & 0xff;                                             // 0x0068b9d0: andi $s3, $v0, 0xff
    func_0068b2e0();  // 68b2e0                                 // 0x0068b9d4: jal 0x68b2e0
    a1 = s3;                                                    // 0x0068b9d8: move $a1, $s3
    if (v0 == 0) goto label_0x68ba4c;                           // 0x0068b9dc: beqz $v0, 0x68ba4c
    /* nop */                                                   // 0x0068b9e0: nop 
    v0 = *(uint8_t*)((s0) + 0x27);                              // 0x0068b9e4: lbu $v0, 0x27($s0)
    if (v0 == 0) goto label_0x68ba08;                           // 0x0068b9e8: beqz $v0, 0x68ba08
    s1 = 0;                                                     // 0x0068b9ec: move $s1, $zero
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x0068b9f0: lbu $v1, 0x1b($s0)
    if (v1 == 0) goto label_0x68ba04;                           // 0x0068b9f4: beqz $v1, 0x68ba04
    v0 = s3 & 0xff;                                             // 0x0068b9f8: andi $v0, $s3, 0xff
    if (v1 != v0) goto label_0x68ba10;                          // 0x0068b9fc: bne $v1, $v0, 0x68ba10
    /* nop */                                                   // 0x0068ba00: nop 
label_0x68ba04:
    s1 = 0;                                                     // 0x0068ba04: move $s1, $zero
label_0x68ba08:
    goto label_0x68ba18;                                        // 0x0068ba08: b 0x68ba18
    a1 = *(int8_t*)((s2) + 3);                                  // 0x0068ba0c: lb $a1, 3($s2)
label_0x68ba10:
    goto label_0x68ba50;                                        // 0x0068ba10: b 0x68ba50
    v0 = 2;                                                     // 0x0068ba14: addiu $v0, $zero, 2
label_0x68ba18:
    func_0068bd80();  // 68bd80                                 // 0x0068ba18: jal 0x68bd80
    a0 = s0;                                                    // 0x0068ba1c: move $a0, $s0
    if (v0 != 0) goto label_0x68ba30;                           // 0x0068ba20: bnez $v0, 0x68ba30
    /* nop */                                                   // 0x0068ba24: nop 
    goto label_0x68ba50;                                        // 0x0068ba28: b 0x68ba50
    v0 = 6;                                                     // 0x0068ba2c: addiu $v0, $zero, 6
label_0x68ba30:
    a1 = *(int8_t*)((s2) + 3);                                  // 0x0068ba30: lb $a1, 3($s2)
    func_0068bce0();  // 68bce0                                 // 0x0068ba34: jal 0x68bce0
    a0 = s0;                                                    // 0x0068ba38: move $a0, $s0
    if (v0 != 0) goto label_0x68ba4c;                           // 0x0068ba3c: bnez $v0, 0x68ba4c
    /* nop */                                                   // 0x0068ba40: nop 
    goto label_0x68ba50;                                        // 0x0068ba44: b 0x68ba50
    v0 = 5;                                                     // 0x0068ba48: addiu $v0, $zero, 5
label_0x68ba4c:
    v0 = s1;                                                    // 0x0068ba4c: move $v0, $s1
label_0x68ba50:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0068ba50: ld $ra, 0x40($sp)
label_0x68ba54:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0068ba54: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068ba58: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068ba5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068ba60: lq $s0, 0($sp)
    return;                                                     // 0x0068ba64: jr $ra
    sp = sp + 0x50;                                             // 0x0068ba68: addiu $sp, $sp, 0x50
}