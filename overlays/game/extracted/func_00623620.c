/** @category game/entity @status complete @author caprado */
void func_00623620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00623620: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00623624: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00623628: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x28;                                             // 0x0062362c: andi $v0, $v0, 0x28
    if (v0 == 0) goto label_0x623640;                           // 0x00623630: beqz $v0, 0x623640
    v0 = 0;                                                     // 0x00623634: move $v0, $zero
    goto label_0x623700;                                        // 0x00623638: b 0x623700
    ra = *(int64_t*)(sp);                                       // 0x0062363c: ld $ra, 0($sp)
label_0x623640:
    v0 = *(int32_t*)((a0) + 0xf90);                             // 0x00623640: lw $v0, 0xf90($a0)
    v0 = v0 & 0x80;                                             // 0x00623644: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x623658;                           // 0x00623648: beqz $v0, 0x623658
    v0 = 0;                                                     // 0x0062364c: move $v0, $zero
    goto label_0x6236fc;                                        // 0x00623650: b 0x6236fc
    /* nop */                                                   // 0x00623654: nop 
label_0x623658:
    v1 = *(int32_t*)((a0) + 0xf88);                             // 0x00623658: lw $v1, 0xf88($a0)
    v0 = 0xf0 << 16;                                            // 0x0062365c: lui $v0, 0xf0
    v0 = v1 & v0;                                               // 0x00623660: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x623674;                           // 0x00623664: bnez $v0, 0x623674
    v0 = 0;                                                     // 0x00623668: move $v0, $zero
    goto label_0x6236fc;                                        // 0x0062366c: b 0x6236fc
    /* nop */                                                   // 0x00623670: nop 
label_0x623674:
    v0 = *(int16_t*)((a0) + 0xfb2);                             // 0x00623674: lh $v0, 0xfb2($a0)
    v0 = v0 + 0x2000;                                           // 0x00623678: addiu $v0, $v0, 0x2000
    v0 = v0 & 0xc000;                                           // 0x0062367c: andi $v0, $v0, 0xc000
    a1 = v0 >> 0xe;                                             // 0x00623680: sra $a1, $v0, 0xe
    if (a1 != 0) goto label_0x6236c0;                           // 0x00623684: bnez $a1, 0x6236c0
    v0 = 2;                                                     // 0x00623688: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x0062368c: lbu $v1, 0x54b($a0)
    v0 = 0x1e;                                                  // 0x00623690: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x6236bc;                          // 0x00623694: beq $v1, $v0, 0x6236bc
    v1 = 1;                                                     // 0x00623698: addiu $v1, $zero, 1
    v0 = 0x11;                                                  // 0x0062369c: addiu $v0, $zero, 0x11
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006236a0: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006236a4: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006236a8: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006236ac: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006236b0: sb $zero, 0xb($a0)
    goto label_0x6236fc;                                        // 0x006236b4: b 0x6236fc
    v0 = 1;                                                     // 0x006236b8: addiu $v0, $zero, 1
label_0x6236bc:
    v0 = 2;                                                     // 0x006236bc: addiu $v0, $zero, 2
label_0x6236c0:
    if (a1 != v0) goto label_0x6236fc;                          // 0x006236c0: bne $a1, $v0, 0x6236fc
    v0 = 0;                                                     // 0x006236c4: move $v0, $zero
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x006236c8: lbu $v1, 0x54b($a0)
    v0 = 0x42;                                                  // 0x006236cc: addiu $v0, $zero, 0x42
    if (v1 == v0) goto label_0x6236f8;                          // 0x006236d0: beq $v1, $v0, 0x6236f8
    v1 = 1;                                                     // 0x006236d4: addiu $v1, $zero, 1
    v0 = 0x3c;                                                  // 0x006236d8: addiu $v0, $zero, 0x3c
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006236dc: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006236e0: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006236e4: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006236e8: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006236ec: sb $zero, 0xb($a0)
    goto label_0x6236fc;                                        // 0x006236f0: b 0x6236fc
    v0 = 1;                                                     // 0x006236f4: addiu $v0, $zero, 1
label_0x6236f8:
    v0 = 0;                                                     // 0x006236f8: move $v0, $zero
label_0x6236fc:
    ra = *(int64_t*)(sp);                                       // 0x006236fc: ld $ra, 0($sp)
label_0x623700:
    return;                                                     // 0x00623700: jr $ra
    sp = sp + 0x10;                                             // 0x00623704: addiu $sp, $sp, 0x10
}