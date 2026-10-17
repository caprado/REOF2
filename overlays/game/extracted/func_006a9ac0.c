void func_006a9ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a9ac0: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x006a9ac4: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a9ac8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006a9acc: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006a9ad0: sq $s0, 0($sp)
    a2 = 1;                                                     // 0x006a9ad4: addiu $a2, $zero, 1
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006a9ad8: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006a9adc: sb $v1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x006a9ae0: sb $a2, 0xbbd($a0)
    v1 = 2;                                                     // 0x006a9ae4: addiu $v1, $zero, 2
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a9ae8: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x209;                                            // 0x006a9aec: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006a9af0: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a9af4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a9bac;                          // 0x006a9af8: beq $a1, $v1, 0x6a9bac
    s0 = a0;                                                    // 0x006a9afc: move $s0, $a0
    if (a1 == a2) goto label_0x6a9b24;                          // 0x006a9b00: beq $a1, $a2, 0x6a9b24
    /* nop */                                                   // 0x006a9b04: nop 
    if (a1 == 0) goto label_0x6a9b18;                           // 0x006a9b08: beqz $a1, 0x6a9b18
    v1 = a1 + 1;                                                // 0x006a9b0c: addiu $v1, $a1, 1
    goto label_0x6a9c4c;                                        // 0x006a9b10: b 0x6a9c4c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a9b14: ld $ra, 0x10($sp)
label_0x6a9b18:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a9b18: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbb) = a2;                             // 0x006a9b1c: sb $a2, 0xbbb($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a9b20: sb $zero, 1($s0)
label_0x6a9b24:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a9b24: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x006a9b28: lui $v1, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a9b2c: lbu $a1, 0xbb0($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x006a9b30: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x006a9b34: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006a9b38: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006a9b3c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006a9b40: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006a9b44: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6a9c48;                           // 0x006a9b48: beqz $v1, 0x6a9c48
    /* nop */                                                   // 0x006a9b4c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a9b50: lbu $v1, 0xa($s0)
    a0 = 0x76 << 16;                                            // 0x006a9b54: lui $a0, 0x76
    a0 = 0x00760671;  // a0 + 0x671                             // 0x006a9b58: addiu $a0, $a0, 0x671
    v1 = v1 + 1;                                                // 0x006a9b5c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a9b60: sb $v1, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a9b64: lbu $a2, 0xbb0($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a9b68: lbu $v1, -0x5f20($gp)
    a1 = a2 << 1;                                               // 0x006a9b6c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006a9b70: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006a9b74: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x006a9b78: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006a9b7c: lbu $a0, 0($a0)
    a1 = (int64_t)a0 << 0x30;                                   // 0x006a9b80: dsll32 $a1, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006a9b84: dsra32 $a1, $a1, 0x10
    a0 = a1 << 4;                                               // 0x006a9b88: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x006a9b8c: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006a9b90: sll $a0, $a0, 2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006a9b94: div $zero, $a0, $v1
    /* nop */                                                   // 0x006a9b98: nop 
    /* nop */                                                   // 0x006a9b9c: nop 
    v1 = lo;                                                    // 0x006a9ba0: mflo $v1
    goto label_0x6a9c48;                                        // 0x006a9ba4: b 0x6a9c48
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a9ba8: sh $v1, 0xe($s0)
label_0x6a9bac:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a9bac: sb $zero, 1($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a9bb0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006a9bb4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a9bb8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a9bbc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a9bc0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a9c48;                            // 0x006a9bc4: bgtz $v1, 0x6a9c48
    /* nop */                                                   // 0x006a9bc8: nop 
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x006a9bcc: sb $a2, 1($s0)
    a1 = s0 + 0xd18;                                            // 0x006a9bd0: addiu $a1, $s0, 0xd18
    func_006ab9e0();  // 6ab9e0                                 // 0x006a9bd4: jal 0x6ab9e0
    a2 = s0 + 0xd24;                                            // 0x006a9bd8: addiu $a2, $s0, 0xd24
    if (v0 == 0) goto label_0x6a9c20;                           // 0x006a9bdc: beqz $v0, 0x6a9c20
    v1 = 1;                                                     // 0x006a9be0: addiu $v1, $zero, 1
    v0 = 0xc;                                                   // 0x006a9be4: addiu $v0, $zero, 0xc
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006a9be8: sb $v1, 8($s0)
    a0 = s0 + 0xd30;                                            // 0x006a9bec: addiu $a0, $s0, 0xd30
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006a9bf0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a9bf4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a9bf8: sb $zero, 0xb($s0)
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x006a9bfc: lb $a2, 0xbbb($s0)
    func_0057c820();  // 57c820                                 // 0x006a9c00: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x006a9c04: addiu $a1, $s0, 0xd18
    a0 = s0 + 0x38;                                             // 0x006a9c08: addiu $a0, $s0, 0x38
    a1 = s0 + 0xd24;                                            // 0x006a9c0c: addiu $a1, $s0, 0xd24
    func_003434f0();  // 3434f0                                 // 0x006a9c10: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x006a9c14: addiu $a2, $s0, 0xd18
    goto label_0x6a9c3c;                                        // 0x006a9c18: b 0x6a9c3c
    a0 = s0;                                                    // 0x006a9c1c: move $a0, $s0
label_0x6a9c20:
    v0 = 1;                                                     // 0x006a9c20: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006a9c24: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a9c28: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a9c2c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a9c30: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006a9c34: sb $zero, 0xbbb($s0)
    a0 = s0;                                                    // 0x006a9c38: move $a0, $s0
label_0x6a9c3c:
    a1 = 0x32;                                                  // 0x006a9c3c: addiu $a1, $zero, 0x32
    func_0057b350();  // 57b350                                 // 0x006a9c40: jal 0x57b350
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x006a9c44: sb $zero, 0xc48($s0)
label_0x6a9c48:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a9c48: ld $ra, 0x10($sp)
label_0x6a9c4c:
    s0 = *(vec128_t*)(sp);                                      // 0x006a9c4c: lq $s0, 0($sp)
    return;                                                     // 0x006a9c50: jr $ra
    sp = sp + 0x20;                                             // 0x006a9c54: addiu $sp, $sp, 0x20
}