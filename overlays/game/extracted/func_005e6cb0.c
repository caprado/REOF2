void func_005e6cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e6cb0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x005e6cb4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e6cb8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6cbc: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x005e6cc0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x005e6cc4: jal 0x55eb00
    s0 = a0;                                                    // 0x005e6cc8: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e6ccc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e6cd0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e6cd4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e6cd8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e6cdc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e6d38;                            // 0x005e6ce0: bgtz $v1, 0x5e6d38
    /* nop */                                                   // 0x005e6ce4: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e6ce8: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005e6cec: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x005e6cf0: addiu $v1, $v1, 0x674
    v0 = 1;                                                     // 0x005e6cf4: addiu $v0, $zero, 1
    a0 = a1 << 1;                                               // 0x005e6cf8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005e6cfc: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005e6d00: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005e6d04: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005e6d08: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5e6d2c;                          // 0x005e6d0c: bne $v1, $v0, 0x5e6d2c
    a0 = s0;                                                    // 0x005e6d10: move $a0, $s0
    a1 = 4;                                                     // 0x005e6d14: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x005e6d18: move $a0, $s0
    func_005e90d0();  // 5e90d0                                 // 0x005e6d1c: jal 0x5e90d0
    a2 = a1;                                                    // 0x005e6d20: move $a2, $a1
    goto label_0x5e6d3c;                                        // 0x005e6d24: b 0x5e6d3c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e6d28: ld $ra, 0x10($sp)
label_0x5e6d2c:
    a1 = 4;                                                     // 0x005e6d2c: addiu $a1, $zero, 4
    func_005e90d0();  // 5e90d0                                 // 0x005e6d30: jal 0x5e90d0
    a2 = 5;                                                     // 0x005e6d34: addiu $a2, $zero, 5
label_0x5e6d38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e6d38: ld $ra, 0x10($sp)
label_0x5e6d3c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e6d3c: lq $s0, 0($sp)
    return;                                                     // 0x005e6d40: jr $ra
    sp = sp + 0x20;                                             // 0x005e6d44: addiu $sp, $sp, 0x20
}