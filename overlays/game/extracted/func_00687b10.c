void func_00687b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00687b10: addiu $sp, $sp, -0x20
    a1 = (int64_t)a1 << 0x38;                                   // 0x00687b14: dsll32 $a1, $a1, 0x18
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00687b18: sd $ra, 0x10($sp)
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00687b1c: dsra32 $a1, $a1, 0x18
    *(vec128_t*)(sp) = s0;                                      // 0x00687b20: sq $s0, 0($sp)
    v1 = 5;                                                     // 0x00687b24: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x687c48;                          // 0x00687b28: beq $a1, $v1, 0x687c48
    s0 = a0;                                                    // 0x00687b2c: move $s0, $a0
    v1 = 4;                                                     // 0x00687b30: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x687c18;                          // 0x00687b34: beq $a1, $v1, 0x687c18
    /* nop */                                                   // 0x00687b38: nop 
    v1 = 3;                                                     // 0x00687b3c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x687c04;                          // 0x00687b40: beq $a1, $v1, 0x687c04
    /* nop */                                                   // 0x00687b44: nop 
    v1 = 1;                                                     // 0x00687b48: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x687bd4;                          // 0x00687b4c: beq $a1, $v1, 0x687bd4
    /* nop */                                                   // 0x00687b50: nop 
    if (a1 == 0) goto label_0x687b64;                           // 0x00687b54: beqz $a1, 0x687b64
    /* nop */                                                   // 0x00687b58: nop 
    goto label_0x687c78;                                        // 0x00687b5c: b 0x687c78
    /* nop */                                                   // 0x00687b60: nop 
label_0x687b64:
    func_006159e0();  // 6159e0                                 // 0x00687b64: jal 0x6159e0
    /* nop */                                                   // 0x00687b68: nop 
    if (v0 == 0) goto label_0x687c84;                           // 0x00687b6c: beqz $v0, 0x687c84
    /* nop */                                                   // 0x00687b70: nop 
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x00687b74: lbu $v1, 0xbb4($s0)
    if (v1 != 0) goto label_0x687c84;                           // 0x00687b78: bnez $v1, 0x687c84
    /* nop */                                                   // 0x00687b7c: nop 
    v1 = *(uint8_t*)((s0) + 0xbbc);                             // 0x00687b80: lbu $v1, 0xbbc($s0)
    if (v1 == 0) goto label_0x687bb0;                           // 0x00687b84: beqz $v1, 0x687bb0
    /* nop */                                                   // 0x00687b88: nop 
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x00687b8c: lbu $a0, 4($s0)
    v1 = 6;                                                     // 0x00687b90: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x687ba8;                          // 0x00687b94: bne $a0, $v1, 0x687ba8
    v1 = 0x29;                                                  // 0x00687b98: daddiu $v1, $zero, 0x29
    goto label_0x687c80;                                        // 0x00687b9c: b 0x687c80
    v1 = 0x2c;                                                  // 0x00687ba0: daddiu $v1, $zero, 0x2c
    v1 = 0x29;                                                  // 0x00687ba4: daddiu $v1, $zero, 0x29
label_0x687ba8:
    goto label_0x687c84;                                        // 0x00687ba8: b 0x687c84
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00687bac: sb $v1, 0xc54($s0)
label_0x687bb0:
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x00687bb0: lbu $a0, 4($s0)
    v1 = 6;                                                     // 0x00687bb4: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x687bcc;                          // 0x00687bb8: bne $a0, $v1, 0x687bcc
    v1 = 0x28;                                                  // 0x00687bbc: daddiu $v1, $zero, 0x28
    goto label_0x687c80;                                        // 0x00687bc0: b 0x687c80
    v1 = 0x2b;                                                  // 0x00687bc4: daddiu $v1, $zero, 0x2b
    v1 = 0x28;                                                  // 0x00687bc8: daddiu $v1, $zero, 0x28
label_0x687bcc:
    goto label_0x687c80;                                        // 0x00687bcc: b 0x687c80
    /* nop */                                                   // 0x00687bd0: nop 
label_0x687bd4:
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x00687bd4: lbu $v1, 0xbb4($s0)
    if (v1 != 0) goto label_0x687c84;                           // 0x00687bd8: bnez $v1, 0x687c84
    /* nop */                                                   // 0x00687bdc: nop 
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x00687be0: lbu $a0, 4($s0)
    v1 = 6;                                                     // 0x00687be4: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x687bfc;                          // 0x00687be8: bne $a0, $v1, 0x687bfc
    v1 = 0x2a;                                                  // 0x00687bec: daddiu $v1, $zero, 0x2a
    goto label_0x687c80;                                        // 0x00687bf0: b 0x687c80
    v1 = 0x2d;                                                  // 0x00687bf4: daddiu $v1, $zero, 0x2d
    v1 = 0x2a;                                                  // 0x00687bf8: daddiu $v1, $zero, 0x2a
label_0x687bfc:
    goto label_0x687c80;                                        // 0x00687bfc: b 0x687c80
    /* nop */                                                   // 0x00687c00: nop 
label_0x687c04:
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x00687c04: lbu $v1, 0xbb4($s0)
    if (v1 != 0) goto label_0x687c84;                           // 0x00687c08: bnez $v1, 0x687c84
    /* nop */                                                   // 0x00687c0c: nop 
    goto label_0x687c80;                                        // 0x00687c10: b 0x687c80
    v1 = 0xa;                                                   // 0x00687c14: daddiu $v1, $zero, 0xa
label_0x687c18:
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x00687c18: lbu $v1, 0xbb4($s0)
    if (v1 != 0) goto label_0x687c84;                           // 0x00687c1c: bnez $v1, 0x687c84
    /* nop */                                                   // 0x00687c20: nop 
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x00687c24: lbu $a0, 4($s0)
    v1 = 6;                                                     // 0x00687c28: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x687c40;                          // 0x00687c2c: bne $a0, $v1, 0x687c40
    v1 = 0x1f;                                                  // 0x00687c30: daddiu $v1, $zero, 0x1f
    goto label_0x687c80;                                        // 0x00687c34: b 0x687c80
    v1 = 0x21;                                                  // 0x00687c38: daddiu $v1, $zero, 0x21
    v1 = 0x1f;                                                  // 0x00687c3c: daddiu $v1, $zero, 0x1f
label_0x687c40:
    goto label_0x687c80;                                        // 0x00687c40: b 0x687c80
    /* nop */                                                   // 0x00687c44: nop 
label_0x687c48:
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x00687c48: lbu $v1, 0xbb4($s0)
    if (v1 != 0) goto label_0x687c84;                           // 0x00687c4c: bnez $v1, 0x687c84
    /* nop */                                                   // 0x00687c50: nop 
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x00687c54: lbu $a0, 4($s0)
    v1 = 6;                                                     // 0x00687c58: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x687c70;                          // 0x00687c5c: bne $a0, $v1, 0x687c70
    v1 = 0x2e;                                                  // 0x00687c60: daddiu $v1, $zero, 0x2e
    goto label_0x687c80;                                        // 0x00687c64: b 0x687c80
    v1 = 0x2f;                                                  // 0x00687c68: daddiu $v1, $zero, 0x2f
    v1 = 0x2e;                                                  // 0x00687c6c: daddiu $v1, $zero, 0x2e
label_0x687c70:
    goto label_0x687c80;                                        // 0x00687c70: b 0x687c80
    /* nop */                                                   // 0x00687c74: nop 
label_0x687c78:
    goto label_0x687c88;                                        // 0x00687c78: b 0x687c88
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00687c7c: ld $ra, 0x10($sp)
label_0x687c80:
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00687c80: sb $v1, 0xc54($s0)
label_0x687c84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00687c84: ld $ra, 0x10($sp)
label_0x687c88:
    s0 = *(vec128_t*)(sp);                                      // 0x00687c88: lq $s0, 0($sp)
    return;                                                     // 0x00687c8c: jr $ra
    sp = sp + 0x20;                                             // 0x00687c90: addiu $sp, $sp, 0x20
}