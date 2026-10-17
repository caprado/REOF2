void func_00557010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00557010: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00557014: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00557018: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055701c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00557020: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00557024: move $s2, $a0
    s1 = a1;                                                    // 0x00557028: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0055702c: sq $s0, 0($sp)
    func_005c5b00();  // 5c5b00                                 // 0x00557030: jal 0x5c5b00
    a0 = s1;                                                    // 0x00557034: move $a0, $s1
    s0 = v0 & 0xffff;                                           // 0x00557038: andi $s0, $v0, 0xffff
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0055703c: lw $v0, 0xbb8($s2)
    v0 = v0 & 8;                                                // 0x00557040: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x557054;                           // 0x00557044: beqz $v0, 0x557054
    /* nop */                                                   // 0x00557048: nop 
    goto label_0x557144;                                        // 0x0055704c: b 0x557144
    v0 = 0;                                                     // 0x00557050: move $v0, $zero
label_0x557054:
    if (s1 != 0) goto label_0x557064;                           // 0x00557054: bnez $s1, 0x557064
    a1 = s1 & 0xff;                                             // 0x00557058: andi $a1, $s1, 0xff
    goto label_0x557144;                                        // 0x0055705c: b 0x557144
    v0 = 0;                                                     // 0x00557060: move $v0, $zero
label_0x557064:
    v0 = 0x39 << 16;                                            // 0x00557064: lui $v0, 0x39
    v1 = a1 << 4;                                               // 0x00557068: sll $v1, $a1, 4
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x0055706c: addiu $v0, $v0, 0x7b64
    v1 = v1 - a1;                                               // 0x00557070: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00557074: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00557078: addu $v0, $v0, $v1
    s3 = *(int16_t*)(v0);                                       // 0x0055707c: lh $s3, 0($v0)
    func_00588cc0();  // 588cc0                                 // 0x00557080: jal 0x588cc0
    a0 = s1;                                                    // 0x00557084: move $a0, $s1
    v0 = *(int16_t*)((v0) + 8);                                 // 0x00557088: lh $v0, 8($v0)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x0055708c: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x5570a0;                           // 0x00557090: bnez $v0, 0x5570a0
    a1 = s0 & 0xffff;                                           // 0x00557094: andi $a1, $s0, 0xffff
    goto label_0x557144;                                        // 0x00557098: b 0x557144
    v0 = 0;                                                     // 0x0055709c: move $v0, $zero
label_0x5570a0:
    v1 = 0x72 << 16;                                            // 0x005570a0: lui $v1, 0x72
    a0 = a1 << 4;                                               // 0x005570a4: sll $a0, $a1, 4
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x005570a8: addiu $v1, $v1, 0x6f90
    a0 = a0 + a1;                                               // 0x005570ac: addu $a0, $a0, $a1
    v0 = 0x100;                                                 // 0x005570b0: addiu $v0, $zero, 0x100
    a0 = a0 << 2;                                               // 0x005570b4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005570b8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005570bc: lw $v1, 0($v1)
    v1 = v1 & 0x1e0;                                            // 0x005570c0: andi $v1, $v1, 0x1e0
    if (v1 == v0) goto label_0x557114;                          // 0x005570c4: beq $v1, $v0, 0x557114
    a0 = s2;                                                    // 0x005570c8: move $a0, $s2
    v0 = 0x80;                                                  // 0x005570cc: addiu $v0, $zero, 0x80
    if (v1 == v0) goto label_0x557110;                          // 0x005570d0: beq $v1, $v0, 0x557110
    v0 = 0x40;                                                  // 0x005570d4: addiu $v0, $zero, 0x40
    if (v1 == v0) goto label_0x5570f4;                          // 0x005570d8: beq $v1, $v0, 0x5570f4
    a0 = s2;                                                    // 0x005570dc: move $a0, $s2
    v0 = 0x20;                                                  // 0x005570e0: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x5570f8;                          // 0x005570e4: beq $v1, $v0, 0x5570f8
    a1 = s1;                                                    // 0x005570e8: move $a1, $s1
    goto label_0x557138;                                        // 0x005570ec: b 0x557138
    v0 = 0;                                                     // 0x005570f0: move $v0, $zero
label_0x5570f4:
    a1 = s1;                                                    // 0x005570f4: move $a1, $s1
label_0x5570f8:
    func_00556ee0();  // 556ee0                                 // 0x005570f8: jal 0x556ee0
    a2 = 0xc;                                                   // 0x005570fc: addiu $a2, $zero, 0xc
    v1 = v0 & 0xff;                                             // 0x00557100: andi $v1, $v0, 0xff
    v0 = 0xff;                                                  // 0x00557104: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x557140;                          // 0x00557108: bne $v1, $v0, 0x557140
    /* nop */                                                   // 0x0055710c: nop 
label_0x557110:
    a0 = s2;                                                    // 0x00557110: move $a0, $s2
label_0x557114:
    a1 = s1;                                                    // 0x00557114: move $a1, $s1
    func_00556ee0();  // 556ee0                                 // 0x00557118: jal 0x556ee0
    a2 = 1;                                                     // 0x0055711c: addiu $a2, $zero, 1
    v1 = v0 & 0xff;                                             // 0x00557120: andi $v1, $v0, 0xff
    v0 = 0xff;                                                  // 0x00557124: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x557140;                          // 0x00557128: bne $v1, $v0, 0x557140
    /* nop */                                                   // 0x0055712c: nop 
    goto label_0x557144;                                        // 0x00557130: b 0x557144
    v0 = 0;                                                     // 0x00557134: move $v0, $zero
label_0x557138:
    goto label_0x557148;                                        // 0x00557138: b 0x557148
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0055713c: ld $ra, 0x40($sp)
label_0x557140:
    v0 = 1;                                                     // 0x00557140: addiu $v0, $zero, 1
label_0x557144:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00557144: ld $ra, 0x40($sp)
label_0x557148:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00557148: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055714c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00557150: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00557154: lq $s0, 0($sp)
    return;                                                     // 0x00557158: jr $ra
    sp = sp + 0x50;                                             // 0x0055715c: addiu $sp, $sp, 0x50
}