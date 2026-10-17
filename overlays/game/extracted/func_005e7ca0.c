void func_005e7ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7ca0: addiu $sp, $sp, -0x20
    v0 = 0xf;                                                   // 0x005e7ca4: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7ca8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005e7cac: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e7cb0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x005e7cb4: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x005e7cb8: move $s0, $a0
    v0 = 0x3f80 << 16;                                          // 0x005e7cbc: lui $v0, 0x3f80
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e7cc0: sb $v1, 0x32($a0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e7cc4: mtc1 $v0, $f12
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e7cc8: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x005e7ccc: ori $v0, $v0, 0x201
    func_0055eb00();  // 55eb00                                 // 0x005e7cd0: jal 0x55eb00
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005e7cd4: sw $v0, 0xcb0($a0)
    func_00550c80();  // 550c80                                 // 0x005e7cd8: jal 0x550c80
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x005e7cdc: lbu $a0, 0xad0($s0)
    v1 = 5;                                                     // 0x005e7ce0: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x5e7d2c;                          // 0x005e7ce4: beq $v0, $v1, 0x5e7d2c
    v1 = 4;                                                     // 0x005e7ce8: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5e7d20;                          // 0x005e7cec: beq $v0, $v1, 0x5e7d20
    /* nop */                                                   // 0x005e7cf0: nop 
    v1 = 6;                                                     // 0x005e7cf4: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5e7d18;                          // 0x005e7cf8: beq $v0, $v1, 0x5e7d18
    v1 = 3;                                                     // 0x005e7cfc: addiu $v1, $zero, 3
    v1 = 1;                                                     // 0x005e7d00: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5e7d14;                          // 0x005e7d04: beq $v0, $v1, 0x5e7d14
    /* nop */                                                   // 0x005e7d08: nop 
    goto label_0x5e7d30;                                        // 0x005e7d0c: b 0x5e7d30
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7d10: ld $ra, 0x10($sp)
label_0x5e7d14:
    v1 = 3;                                                     // 0x005e7d14: addiu $v1, $zero, 3
label_0x5e7d18:
    goto label_0x5e7d2c;                                        // 0x005e7d18: b 0x5e7d2c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7d1c: sb $v1, 0xa($s0)
label_0x5e7d20:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005e7d20: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005e7d24: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7d28: sb $v1, 0xa($s0)
label_0x5e7d2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7d2c: ld $ra, 0x10($sp)
label_0x5e7d30:
    s0 = *(vec128_t*)(sp);                                      // 0x005e7d30: lq $s0, 0($sp)
    return;                                                     // 0x005e7d34: jr $ra
    sp = sp + 0x20;                                             // 0x005e7d38: addiu $sp, $sp, 0x20
}