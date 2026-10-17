void func_006b4ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b4ca0: addiu $sp, $sp, -0x20
    v0 = 0x13;                                                  // 0x006b4ca4: addiu $v0, $zero, 0x13
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b4ca8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x006b4cac: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006b4cb0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006b4cb4: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x006b4cb8: sb $v1, 0xbbd($a0)
    v0 = 0x74 << 16;                                            // 0x006b4cbc: lui $v0, 0x74
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006b4cc0: lbu $v1, 8($a0)
    v0 = 0x0073f160;  // v0 + -0xea0                            // 0x006b4cc4: addiu $v0, $v0, -0xea0
    v1 = v1 << 2;                                               // 0x006b4cc8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006b4ccc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006b4cd0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006b4cd4: jalr $v0
    s0 = a0;                                                    // 0x006b4cd8: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x1a8);                             // 0x006b4cdc: lw $v0, 0x1a8($s0)
    if (v0 != 0) goto label_0x6b4cf8;                           // 0x006b4ce0: bnez $v0, 0x6b4cf8
    /* nop */                                                   // 0x006b4ce4: nop 
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006b4ce8: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x006b4cec: ori $v0, $v0, 4
    goto label_0x6b4d10;                                        // 0x006b4cf0: b 0x6b4d10
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006b4cf4: sh $v0, 0x546($s0)
label_0x6b4cf8:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006b4cf8: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x6b4d14;                            // 0x006b4cfc: bgtz $v0, 0x6b4d14
    a0 = s0;                                                    // 0x006b4d00: move $a0, $s0
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006b4d04: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x006b4d08: ori $v0, $v0, 4
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006b4d0c: sh $v0, 0x546($s0)
label_0x6b4d10:
    a0 = s0;                                                    // 0x006b4d10: move $a0, $s0
label_0x6b4d14:
    func_00611280();  // 611280                                 // 0x006b4d14: jal 0x611280
    /* nop */                                                   // 0x006b4d18: nop 
    FPU_F2 = *(float*)((s0) + 0x44);  // Load float             // 0x006b4d1c: lwc1 $f2, 0x44($s0)
    FPU_F1 = *(float*)((s0) + 0x48);  // Load float             // 0x006b4d20: lwc1 $f1, 0x48($s0)
    FPU_F0 = *(float*)((s0) + 0x4c);  // Load float             // 0x006b4d24: lwc1 $f0, 0x4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006b4d28: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006b4d2c: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006b4d30: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b4d34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b4d38: lq $s0, 0($sp)
    return;                                                     // 0x006b4d3c: jr $ra
    sp = sp + 0x20;                                             // 0x006b4d40: addiu $sp, $sp, 0x20
}