void func_00676c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676c90: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00676c94: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676c98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00676c9c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc9e) = v0;                             // 0x00676ca0: sb $v0, 0xc9e($a0)
    v0 = *(uint8_t*)((a0) + 0xc55);                             // 0x00676ca4: lbu $v0, 0xc55($a0)
    if (v0 == 0) goto label_0x676cd0;                           // 0x00676ca8: beqz $v0, 0x676cd0
    s0 = a0;                                                    // 0x00676cac: move $s0, $a0
    func_0055eb00();  // 55eb00                                 // 0x00676cb0: jal 0x55eb00
    FPU_F12 = *(float*)((gp) + -0x7de8);  // Load float         // 0x00676cb4: lwc1 $f12, -0x7de8($gp)
    v1 = *(int16_t*)((s0) + 0xbf6);                             // 0x00676cb8: lh $v1, 0xbf6($s0)
    v0 = v1 << 1;                                               // 0x00676cbc: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00676cc0: addu $v0, $v0, $v1
    a2 = (int64_t)v0 << 0x30;                                   // 0x00676cc4: dsll32 $a2, $v0, 0x10
    goto label_0x676ce4;                                        // 0x00676cc8: b 0x676ce4
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00676ccc: dsra32 $a2, $a2, 0x10
label_0x676cd0:
    v0 = 0x3f80 << 16;                                          // 0x00676cd0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00676cd4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00676cd8: jal 0x55eb00
    /* nop */                                                   // 0x00676cdc: nop 
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00676ce0: lh $a2, 0xbf6($s0)
label_0x676ce4:
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x00676ce4: lh $v1, 0x10($s0)
    a0 = s0;                                                    // 0x00676ce8: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00676cec: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x00676cf0: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x00676cf4: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x00676cf8: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00676cfc: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x676d38;                           // 0x00676d00: beqz $v0, 0x676d38
    /* nop */                                                   // 0x00676d04: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00676d08: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00676d0c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00676d10: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xc55);                             // 0x00676d14: lbu $v1, 0xc55($s0)
    if (v1 != 0) goto label_0x676d34;                           // 0x00676d18: bnez $v1, 0x676d34
    v1 = 1;                                                     // 0x00676d1c: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x00676d20: move $a0, $s0
    a1 = 3;                                                     // 0x00676d24: addiu $a1, $zero, 3
    func_00686670();  // 686670                                 // 0x00676d28: jal 0x686670
    a2 = 0;                                                     // 0x00676d2c: move $a2, $zero
    v1 = 1;                                                     // 0x00676d30: addiu $v1, $zero, 1
label_0x676d34:
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x00676d34: sb $v1, 0xc55($s0)
label_0x676d38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676d38: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00676d3c: lq $s0, 0($sp)
    return;                                                     // 0x00676d40: jr $ra
    sp = sp + 0x20;                                             // 0x00676d44: addiu $sp, $sp, 0x20
}