void func_006f6be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006f6be0: lbu $v1, 9($a0)
    v0 = 0x0024a410;  // gp-0x6ce0                              // 0x006f6be4: addiu $v0, $gp, -0x6ce0
    v1 = v1 << 2;                                               // 0x006f6be8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006f6bec: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006f6bf0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006f6bf4: jr $v0
    /* nop */                                                   // 0x006f6bf8: nop 
    /* nop */                                                   // 0x006f6bfc: nop 
    sp = sp + -0x20;                                            // 0x006f6c00: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006f6c04: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f6c08: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006f6c0c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006f6c10: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x006f6c14: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006f6c18: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006f6c1c: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x006f6c20: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006f6c24: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f6c28: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6f6c90;                          // 0x006f6c2c: beq $v1, $a1, 0x6f6c90
    s0 = a0;                                                    // 0x006f6c30: move $s0, $a0
    if (v1 == 0) goto label_0x6f6c44;                           // 0x006f6c34: beqz $v1, 0x6f6c44
    /* nop */                                                   // 0x006f6c38: nop 
    goto label_0x6f6ccc;                                        // 0x006f6c3c: b 0x6f6ccc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f6c40: ld $ra, 0x10($sp)
label_0x6f6c44:
    v1 = v1 + 1;                                                // 0x006f6c44: addiu $v1, $v1, 1
    v0 = 0x41a0 << 16;                                          // 0x006f6c48: lui $v0, 0x41a0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f6c4c: sb $v1, 0xa($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f6c50: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006f6c54: sb $a1, 1($s0)
    v1 = *(uint8_t*)((s0) + 0xbcc);                             // 0x006f6c58: lbu $v1, 0xbcc($s0)
    a1 = 7;                                                     // 0x006f6c5c: addiu $a1, $zero, 7
    v0 = v1 << 2;                                               // 0x006f6c60: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x006f6c64: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x006f6c68: sll $v0, $v0, 1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006f6c6c: sh $v0, 0xe($s0)
    func_006f7500();  // 6f7500                                 // 0x006f6c70: jal 0x6f7500
    *(uint8_t*)((s0) + 0xd3f) = 0;                              // 0x006f6c74: sb $zero, 0xd3f($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f6c78: jal 0x55efb0
    a0 = s0;                                                    // 0x006f6c7c: move $a0, $s0
    func_00615c90();  // 615c90                                 // 0x006f6c80: jal 0x615c90
    a0 = s0;                                                    // 0x006f6c84: move $a0, $s0
    goto label_0x6f6cc8;                                        // 0x006f6c88: b 0x6f6cc8
    /* nop */                                                   // 0x006f6c8c: nop 
label_0x6f6c90:
    v0 = 0x3f80 << 16;                                          // 0x006f6c90: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f6c94: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f6c98: jal 0x55eb00
    /* nop */                                                   // 0x006f6c9c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006f6ca0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006f6ca4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f6ca8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f6cac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f6cb0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f6cc8;                            // 0x006f6cb4: bgtz $v1, 0x6f6cc8
    a0 = s0;                                                    // 0x006f6cb8: move $a0, $s0
    a1 = 1;                                                     // 0x006f6cbc: addiu $a1, $zero, 1
    func_006f7030();  // 6f7030                                 // 0x006f6cc0: jal 0x6f7030
    a2 = 8;                                                     // 0x006f6cc4: addiu $a2, $zero, 8
label_0x6f6cc8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f6cc8: ld $ra, 0x10($sp)
label_0x6f6ccc:
    s0 = *(vec128_t*)(sp);                                      // 0x006f6ccc: lq $s0, 0($sp)
    return;                                                     // 0x006f6cd0: jr $ra
    sp = sp + 0x20;                                             // 0x006f6cd4: addiu $sp, $sp, 0x20
}