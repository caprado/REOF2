void func_00580c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00580c70: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00580c74: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00580c78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00580c7c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00580c80: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x580d18;                          // 0x00580c84: beq $a1, $v1, 0x580d18
    s0 = a0;                                                    // 0x00580c88: move $s0, $a0
    if (a1 == 0) goto label_0x580c9c;                           // 0x00580c8c: beqz $a1, 0x580c9c
    /* nop */                                                   // 0x00580c90: nop 
    goto label_0x580d44;                                        // 0x00580c94: b 0x580d44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00580c98: ld $ra, 0x10($sp)
label_0x580c9c:
    v0 = a1 + 1;                                                // 0x00580c9c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00580ca0: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x00580ca4: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x580ce4;                           // 0x00580ca8: beqz $v0, 0x580ce4
    /* nop */                                                   // 0x00580cac: nop 
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x00580cb0: lbu $v0, 0xb37($s0)
    if (v0 != 0) goto label_0x580cd0;                           // 0x00580cb4: bnez $v0, 0x580cd0
    /* nop */                                                   // 0x00580cb8: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580cbc: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00580cc0: jal 0x582bf0
    a1 = 0x23;                                                  // 0x00580cc4: addiu $a1, $zero, 0x23
    goto label_0x580d40;                                        // 0x00580cc8: b 0x580d40
    /* nop */                                                   // 0x00580ccc: nop 
label_0x580cd0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580cd0: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00580cd4: jal 0x582bf0
    a1 = 0x24;                                                  // 0x00580cd8: addiu $a1, $zero, 0x24
    goto label_0x580d40;                                        // 0x00580cdc: b 0x580d40
    /* nop */                                                   // 0x00580ce0: nop 
label_0x580ce4:
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x00580ce4: lbu $v0, 0xb37($s0)
    if (v0 != 0) goto label_0x580d04;                           // 0x00580ce8: bnez $v0, 0x580d04
    /* nop */                                                   // 0x00580cec: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580cf0: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00580cf4: jal 0x582bf0
    a1 = 0x21;                                                  // 0x00580cf8: addiu $a1, $zero, 0x21
    goto label_0x580d40;                                        // 0x00580cfc: b 0x580d40
    /* nop */                                                   // 0x00580d00: nop 
label_0x580d04:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580d04: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00580d08: jal 0x582bf0
    a1 = 0x22;                                                  // 0x00580d0c: addiu $a1, $zero, 0x22
    goto label_0x580d40;                                        // 0x00580d10: b 0x580d40
    /* nop */                                                   // 0x00580d14: nop 
label_0x580d18:
    v0 = 0x3f80 << 16;                                          // 0x00580d18: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00580d1c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00580d20: jal 0x55eb00
    /* nop */                                                   // 0x00580d24: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00580d28: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00580d2c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x580d40;                           // 0x00580d30: blez $v1, 0x580d40
    a0 = s0;                                                    // 0x00580d34: move $a0, $s0
    func_00582030();  // 582030                                 // 0x00580d38: jal 0x582030
    /* nop */                                                   // 0x00580d3c: nop 
label_0x580d40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00580d40: ld $ra, 0x10($sp)
label_0x580d44:
    s0 = *(vec128_t*)(sp);                                      // 0x00580d44: lq $s0, 0($sp)
    return;                                                     // 0x00580d48: jr $ra
    sp = sp + 0x20;                                             // 0x00580d4c: addiu $sp, $sp, 0x20
}