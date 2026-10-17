void func_00684b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00684b40: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00684b44: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00684b48: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x00684b4c: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00684b50: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00684b54: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x00684b58: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x00684b5c: sb $a2, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00684b60: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00684b64: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00684b68: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00684b6c: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00684b70: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x00684b74: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00684b78: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00684b7c: lbu $v1, 0xa($a0)
    if (v1 == a2) goto label_0x684be8;                          // 0x00684b80: beq $v1, $a2, 0x684be8
    s0 = a0;                                                    // 0x00684b84: move $s0, $a0
    if (v1 == 0) goto label_0x684b98;                           // 0x00684b88: beqz $v1, 0x684b98
    /* nop */                                                   // 0x00684b8c: nop 
    goto label_0x684c38;                                        // 0x00684b90: b 0x684c38
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684b94: ld $ra, 0x10($sp)
label_0x684b98:
    v0 = v1 + 1;                                                // 0x00684b98: addiu $v0, $v1, 1
    a1 = 3;                                                     // 0x00684b9c: addiu $a1, $zero, 3
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00684ba0: sb $v0, 0xa($s0)
    func_005b1f90();  // 5b1f90                                 // 0x00684ba4: jal 0x5b1f90
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x00684ba8: sb $a2, 1($s0)
    a0 = s0;                                                    // 0x00684bac: move $a0, $s0
    func_00687ca0();  // 687ca0                                 // 0x00684bb0: jal 0x687ca0
    a1 = 1;                                                     // 0x00684bb4: addiu $a1, $zero, 1
    v0 = 4;                                                     // 0x00684bb8: addiu $v0, $zero, 4
    a0 = s0;                                                    // 0x00684bbc: move $a0, $s0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00684bc0: sh $v0, 0xe($s0)
    a1 = 6;                                                     // 0x00684bc4: addiu $a1, $zero, 6
    func_00686c00();  // 686c00                                 // 0x00684bc8: jal 0x686c00
    a2 = 0;                                                     // 0x00684bcc: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00684bd0: jal 0x55efb0
    a0 = s0;                                                    // 0x00684bd4: move $a0, $s0
    func_00688060();  // 688060                                 // 0x00684bd8: jal 0x688060
    a0 = s0;                                                    // 0x00684bdc: move $a0, $s0
    goto label_0x684c34;                                        // 0x00684be0: b 0x684c34
    /* nop */                                                   // 0x00684be4: nop 
label_0x684be8:
    v0 = 0x3f80 << 16;                                          // 0x00684be8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00684bec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00684bf0: jal 0x55eb00
    /* nop */                                                   // 0x00684bf4: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00684bf8: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00684bfc: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00684c00: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x684c34;                          // 0x00684c04: bne $a0, $v1, 0x684c34
    /* nop */                                                   // 0x00684c08: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00684c0c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00684c10: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00684c14: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00684c18: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00684c1c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x684c34;                            // 0x00684c20: bgtz $v1, 0x684c34
    a0 = s0;                                                    // 0x00684c24: move $a0, $s0
    a1 = 4;                                                     // 0x00684c28: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x00684c2c: jal 0x685980
    a2 = 0xc;                                                   // 0x00684c30: addiu $a2, $zero, 0xc
label_0x684c34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684c34: ld $ra, 0x10($sp)
label_0x684c38:
    s0 = *(vec128_t*)(sp);                                      // 0x00684c38: lq $s0, 0($sp)
    return;                                                     // 0x00684c3c: jr $ra
    sp = sp + 0x20;                                             // 0x00684c40: addiu $sp, $sp, 0x20
}