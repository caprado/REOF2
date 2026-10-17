void func_00661900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00661900: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00661904: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00661908: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066190c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00661910: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00661914: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x66192c;                           // 0x00661918: bnez $v1, 0x66192c
    s2 = a0;                                                    // 0x0066191c: move $s2, $a0
    v1 = 1;                                                     // 0x00661920: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00661924: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x00661928: sb $v1, 1($s2)
label_0x66192c:
    v1 = *(int16_t*)((s2) + 0x23c);                             // 0x0066192c: lh $v1, 0x23c($s2)
    v1 = v1 & 1;                                                // 0x00661930: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x6619b0;                           // 0x00661934: beqz $v1, 0x6619b0
    /* nop */                                                   // 0x00661938: nop 
    a2 = *(int32_t*)((s2) + 0x24);                              // 0x0066193c: lw $a2, 0x24($s2)
    a1 = s2 + 0x50;                                             // 0x00661940: addiu $a1, $s2, 0x50
    a0 = 8;                                                     // 0x00661944: addiu $a0, $zero, 8
label_0x661948:
    v1 = *(int32_t*)(a2);                                       // 0x00661948: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0066194c: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00661950: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00661954: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00661958: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0066195c: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x661948;                            // 0x00661960: bgtz $a0, 0x661948
    a1 = a1 + 8;                                                // 0x00661964: addiu $a1, $a1, 8
    v0 = *(int16_t*)((s2) + 0x23c);                             // 0x00661968: lh $v0, 0x23c($s2)
    v0 = v0 & 8;                                                // 0x0066196c: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6619a4;                           // 0x00661970: beqz $v0, 0x6619a4
    a0 = s2 + 0x44;                                             // 0x00661974: addiu $a0, $s2, 0x44
    func_0018fba0();  // 18fba0                                 // 0x00661978: jal 0x18fba0
    a0 = sp + 0x40;                                             // 0x0066197c: addiu $a0, $sp, 0x40
    a0 = *(int16_t*)((s2) + 0x90);                              // 0x00661980: lh $a0, 0x90($s2)
    a1 = *(int16_t*)((s2) + 0x92);                              // 0x00661984: lh $a1, 0x92($s2)
    a2 = *(int16_t*)((s2) + 0x94);                              // 0x00661988: lh $a2, 0x94($s2)
    func_00343310();  // 343310                                 // 0x0066198c: jal 0x343310
    a3 = sp + 0x40;                                             // 0x00661990: addiu $a3, $sp, 0x40
    a0 = s2 + 0x50;                                             // 0x00661994: addiu $a0, $s2, 0x50
    func_00191190();  // 191190                                 // 0x00661998: jal 0x191190
    a1 = sp + 0x40;                                             // 0x0066199c: addiu $a1, $sp, 0x40
    a0 = s2 + 0x44;                                             // 0x006619a0: addiu $a0, $s2, 0x44
label_0x6619a4:
    a1 = s2 + 0xd8;                                             // 0x006619a4: addiu $a1, $s2, 0xd8
    func_00191780();  // 191780                                 // 0x006619a8: jal 0x191780
    a2 = s2 + 0x50;                                             // 0x006619ac: addiu $a2, $s2, 0x50
label_0x6619b0:
    v1 = *(int16_t*)((s2) + 0x23c);                             // 0x006619b0: lh $v1, 0x23c($s2)
    v1 = v1 & 0x2000;                                           // 0x006619b4: andi $v1, $v1, 0x2000
    if (v1 == 0) goto label_0x661a14;                           // 0x006619b8: beqz $v1, 0x661a14
    /* nop */                                                   // 0x006619bc: nop 
    a2 = *(int32_t*)((s2) + 0x24);                              // 0x006619c0: lw $a2, 0x24($s2)
    a1 = s2 + 0x50;                                             // 0x006619c4: addiu $a1, $s2, 0x50
    a0 = 8;                                                     // 0x006619c8: addiu $a0, $zero, 8
label_0x6619cc:
    v1 = *(int32_t*)(a2);                                       // 0x006619cc: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006619d0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006619d4: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006619d8: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006619dc: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006619e0: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6619cc;                            // 0x006619e4: bgtz $a0, 0x6619cc
    a1 = a1 + 8;                                                // 0x006619e8: addiu $a1, $a1, 8
    a0 = s2 + 0x44;                                             // 0x006619ec: addiu $a0, $s2, 0x44
    a1 = s2 + 0xd8;                                             // 0x006619f0: addiu $a1, $s2, 0xd8
    func_00191780();  // 191780                                 // 0x006619f4: jal 0x191780
    a2 = s2 + 0x50;                                             // 0x006619f8: addiu $a2, $s2, 0x50
    a0 = s2 + 0x44;                                             // 0x006619fc: addiu $a0, $s2, 0x44
    a1 = s2 + 0x80;                                             // 0x00661a00: addiu $a1, $s2, 0x80
    func_003434f0();  // 3434f0                                 // 0x00661a04: jal 0x3434f0
    a2 = a0;                                                    // 0x00661a08: move $a2, $a0
    func_0018fba0();  // 18fba0                                 // 0x00661a0c: jal 0x18fba0
    a0 = s2 + 0x50;                                             // 0x00661a10: addiu $a0, $s2, 0x50
label_0x661a14:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00661a14: lh $v1, 0xe($s2)
    if (v1 >= 0) goto label_0x661a3c;                           // 0x00661a18: bgez $v1, 0x661a3c
    /* nop */                                                   // 0x00661a1c: nop 
    v1 = *(int16_t*)((s2) + 0x23c);                             // 0x00661a20: lh $v1, 0x23c($s2)
    v1 = v1 & 2;                                                // 0x00661a24: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x661a3c;                           // 0x00661a28: beqz $v1, 0x661a3c
    /* nop */                                                   // 0x00661a2c: nop 
    v1 = *(int16_t*)((s2) + 0x240);                             // 0x00661a30: lh $v1, 0x240($s2)
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x00661a34: sh $v1, 0xe($s2)
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x00661a38: sh $zero, 0x10($s2)
label_0x661a3c:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00661a3c: lh $v1, 0xe($s2)
    if (v1 >= 0) goto label_0x661a70;                           // 0x00661a40: bgez $v1, 0x661a70
    s1 = s2 + 0x114;                                            // 0x00661a44: addiu $s1, $s2, 0x114
    v1 = *(int16_t*)((s2) + 0x23c);                             // 0x00661a48: lh $v1, 0x23c($s2)
    v1 = v1 & 4;                                                // 0x00661a4c: andi $v1, $v1, 4
    if (v1 != 0) goto label_0x661acc;                           // 0x00661a50: bnez $v1, 0x661acc
    a0 = s2;                                                    // 0x00661a54: move $a0, $s2
    func_00627920();  // 627920                                 // 0x00661a58: jal 0x627920
    /* nop */                                                   // 0x00661a5c: nop 
    func_00626970();  // 626970                                 // 0x00661a60: jal 0x626970
    a0 = s2;                                                    // 0x00661a64: move $a0, $s2
    goto label_0x661ad0;                                        // 0x00661a68: b 0x661ad0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00661a6c: ld $ra, 0x30($sp)
label_0x661a70:
    goto label_0x661aa4;                                        // 0x00661a70: b 0x661aa4
    s0 = 0;                                                     // 0x00661a74: move $s0, $zero
label_0x661a78:
    v0 = s0 << 1;                                               // 0x00661a78: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x00661a7c: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x00661a80: addu $v0, $s1, $v0
    a2 = *(int16_t*)(v0);                                       // 0x00661a84: lh $a2, 0($v0)
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x00661a88: lw $a1, 0x20($v1)
    a3 = *(int16_t*)((s2) + 0x23e);                             // 0x00661a8c: lh $a3, 0x23e($s2)
    func_00661af0();  // 661af0                                 // 0x00661a90: jal 0x661af0
    a0 = s2;                                                    // 0x00661a94: move $a0, $s2
    v1 = s2 + s0;                                               // 0x00661a98: addu $v1, $s2, $s0
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x00661a9c: sb $v0, 0xf4($v1)
    s0 = s0 + 1;                                                // 0x00661aa0: addiu $s0, $s0, 1
label_0x661aa4:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x00661aa4: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00661aa8: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x661a78;                           // 0x00661aac: bnez $v1, 0x661a78
    v1 = s0 << 2;                                               // 0x00661ab0: sll $v1, $s0, 2
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00661ab4: lh $v1, 0xe($s2)
    v1 = v1 + -2;                                               // 0x00661ab8: addiu $v1, $v1, -2
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x00661abc: sh $v1, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x00661ac0: lh $v1, 0x10($s2)
    v1 = v1 + 2;                                                // 0x00661ac4: addiu $v1, $v1, 2
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x00661ac8: sh $v1, 0x10($s2)
label_0x661acc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00661acc: ld $ra, 0x30($sp)
label_0x661ad0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00661ad0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00661ad4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00661ad8: lq $s0, 0($sp)
    return;                                                     // 0x00661adc: jr $ra
    sp = sp + 0x80;                                             // 0x00661ae0: addiu $sp, $sp, 0x80
}