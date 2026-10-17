void func_005e8bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e8bc0: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x005e8bc4: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e8bc8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005e8bcc: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e8bd0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005e8bd4: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e8bd8: sb $v1, 0x32($a0)
    a1 = 1;                                                     // 0x005e8bdc: addiu $a1, $zero, 1
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e8be0: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x005e8be4: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005e8be8: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e8bec: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5e8c64;                          // 0x005e8bf0: beq $v1, $a1, 0x5e8c64
    s0 = a0;                                                    // 0x005e8bf4: move $s0, $a0
    if (v1 == 0) goto label_0x5e8c08;                           // 0x005e8bf8: beqz $v1, 0x5e8c08
    /* nop */                                                   // 0x005e8bfc: nop 
    goto label_0x5e8c9c;                                        // 0x005e8c00: b 0x5e8c9c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e8c04: ld $ra, 0x10($sp)
label_0x5e8c08:
    v1 = v1 + 1;                                                // 0x005e8c08: addiu $v1, $v1, 1
    v0 = 0x28;                                                  // 0x005e8c0c: addiu $v0, $zero, 0x28
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e8c10: sb $v1, 0xa($s0)
    a2 = 0;                                                     // 0x005e8c14: move $a2, $zero
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005e8c18: sb $a1, 1($s0)
    func_005e94f0();  // 5e94f0                                 // 0x005e8c1c: jal 0x5e94f0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e8c20: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e8c24: jal 0x55efb0
    a0 = s0;                                                    // 0x005e8c28: move $a0, $s0
    a0 = s0 + 0x38;                                             // 0x005e8c2c: addiu $a0, $s0, 0x38
    a1 = -1;                                                    // 0x005e8c30: addiu $a1, $zero, -1
    func_00610370();  // 610370                                 // 0x005e8c34: jal 0x610370
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005e8c38: sb $zero, 0xc48($s0)
    a1 = v0 & 0xff;                                             // 0x005e8c3c: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x005e8c40: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x005e8c44: addiu $a0, $s0, 0xc60
    a0 = s0;                                                    // 0x005e8c48: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x005e8c4c: jal 0x57b350
    a1 = 0x1e;                                                  // 0x005e8c50: addiu $a1, $zero, 0x1e
    func_00615c90();  // 615c90                                 // 0x005e8c54: jal 0x615c90
    a0 = s0;                                                    // 0x005e8c58: move $a0, $s0
    goto label_0x5e8c98;                                        // 0x005e8c5c: b 0x5e8c98
    /* nop */                                                   // 0x005e8c60: nop 
label_0x5e8c64:
    v0 = 0x3f80 << 16;                                          // 0x005e8c64: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e8c68: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e8c6c: jal 0x55eb00
    /* nop */                                                   // 0x005e8c70: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e8c74: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e8c78: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e8c7c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e8c80: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e8c84: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e8c98;                            // 0x005e8c88: bgtz $v1, 0x5e8c98
    a0 = s0;                                                    // 0x005e8c8c: move $a0, $s0
    func_005e8d90();  // 5e8d90                                 // 0x005e8c90: jal 0x5e8d90
    /* nop */                                                   // 0x005e8c94: nop 
label_0x5e8c98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e8c98: ld $ra, 0x10($sp)
label_0x5e8c9c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e8c9c: lq $s0, 0($sp)
    return;                                                     // 0x005e8ca0: jr $ra
    sp = sp + 0x20;                                             // 0x005e8ca4: addiu $sp, $sp, 0x20
}