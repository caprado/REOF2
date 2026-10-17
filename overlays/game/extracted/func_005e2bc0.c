void func_005e2bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e2bc0: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x005e2bc4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e2bc8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e2bcc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e2bd0: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e2bd4: lbu $a1, 0xa($a0)
    s1 = *(int32_t*)((a0) + 0x11c);                             // 0x005e2bd8: lw $s1, 0x11c($a0)
    if (a1 == v1) goto label_0x5e2c20;                          // 0x005e2bdc: beq $a1, $v1, 0x5e2c20
    s0 = a0;                                                    // 0x005e2be0: move $s0, $a0
    if (a1 == 0) goto label_0x5e2bf4;                           // 0x005e2be4: beqz $a1, 0x5e2bf4
    /* nop */                                                   // 0x005e2be8: nop 
    goto label_0x5e2c74;                                        // 0x005e2bec: b 0x5e2c74
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e2bf0: ld $ra, 0x20($sp)
label_0x5e2bf4:
    v0 = a1 + 1;                                                // 0x005e2bf4: addiu $v0, $a1, 1
    a1 = 0xc;                                                   // 0x005e2bf8: addiu $a1, $zero, 0xc
    func_005e3fc0();  // 5e3fc0                                 // 0x005e2bfc: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e2c00: sb $v0, 0xa($s0)
    if (s1 == 0) goto label_0x5e2c70;                           // 0x005e2c04: beqz $s1, 0x5e2c70
    /* nop */                                                   // 0x005e2c08: nop 
    a1 = *(int8_t*)((s1) + 3);                                  // 0x005e2c0c: lb $a1, 3($s1)
    func_0057df80();  // 57df80                                 // 0x005e2c10: jal 0x57df80
    a0 = s0;                                                    // 0x005e2c14: move $a0, $s0
    goto label_0x5e2c70;                                        // 0x005e2c18: b 0x5e2c70
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005e2c1c: sh $v0, 0x92($s0)
label_0x5e2c20:
    v0 = 0x3f80 << 16;                                          // 0x005e2c20: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e2c24: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e2c28: jal 0x55eb00
    /* nop */                                                   // 0x005e2c2c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e2c30: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e2c34: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e2c70;                           // 0x005e2c38: blez $v1, 0x5e2c70
    /* nop */                                                   // 0x005e2c3c: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005e2c40: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x5e2c64;                           // 0x005e2c44: blez $v0, 0x5e2c64
    a0 = s0;                                                    // 0x005e2c48: move $a0, $s0
    a0 = s0;                                                    // 0x005e2c4c: move $a0, $s0
    a1 = 4;                                                     // 0x005e2c50: addiu $a1, $zero, 4
    func_005e3b10();  // 5e3b10                                 // 0x005e2c54: jal 0x5e3b10
    a2 = 0;                                                     // 0x005e2c58: move $a2, $zero
    goto label_0x5e2c70;                                        // 0x005e2c5c: b 0x5e2c70
    /* nop */                                                   // 0x005e2c60: nop 
label_0x5e2c64:
    a1 = 4;                                                     // 0x005e2c64: addiu $a1, $zero, 4
    func_005e3b10();  // 5e3b10                                 // 0x005e2c68: jal 0x5e3b10
    a2 = 3;                                                     // 0x005e2c6c: addiu $a2, $zero, 3
label_0x5e2c70:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e2c70: ld $ra, 0x20($sp)
label_0x5e2c74:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e2c74: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e2c78: lq $s0, 0($sp)
    return;                                                     // 0x005e2c7c: jr $ra
    sp = sp + 0x30;                                             // 0x005e2c80: addiu $sp, $sp, 0x30
}