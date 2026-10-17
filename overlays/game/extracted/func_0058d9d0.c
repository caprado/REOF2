void func_0058d9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0058d9d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0058d9d4: sd $ra, 0($sp)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0058d9d8: mtc1 $zero, $f13
    a2 = *(int16_t*)((a0) + 0x520);                             // 0x0058d9dc: lh $a2, 0x520($a0)
    if (a2 == a1) goto label_0x58da48;                          // 0x0058d9e0: beq $a2, $a1, 0x58da48
    v0 = 0x3f80 << 16;                                          // 0x0058d9e4: lui $v0, 0x3f80
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0058d9e8: lbu $v1, 8($a0)
    v0 = 1;                                                     // 0x0058d9ec: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x58da1c;                          // 0x0058d9f0: bne $v1, $v0, 0x58da1c
    v0 = 2;                                                     // 0x0058d9f4: addiu $v0, $zero, 2
    v0 = 5;                                                     // 0x0058d9f8: addiu $v0, $zero, 5
    if (a2 == v0) goto label_0x58da34;                          // 0x0058d9fc: beq $a2, $v0, 0x58da34
    v0 = 6;                                                     // 0x0058da00: addiu $v0, $zero, 6
    if (a2 == v0) goto label_0x58da34;                          // 0x0058da04: beq $a2, $v0, 0x58da34
    /* nop */                                                   // 0x0058da08: nop 
    v0 = 0x41a0 << 16;                                          // 0x0058da0c: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0058da10: mtc1 $v0, $f13
    goto label_0x58da38;                                        // 0x0058da14: b 0x58da38
    a1 = (int64_t)a1 << 0x30;                                   // 0x0058da18: dsll32 $a1, $a1, 0x10
label_0x58da1c:
    if (v1 != v0) goto label_0x58da34;                          // 0x0058da1c: bne $v1, $v0, 0x58da34
    /* nop */                                                   // 0x0058da20: nop 
    v0 = 0xb;                                                   // 0x0058da24: addiu $v0, $zero, 0xb
    if (a1 != v0) goto label_0x58da34;                          // 0x0058da28: bne $a1, $v0, 0x58da34
    v0 = 0x4120 << 16;                                          // 0x0058da2c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0058da30: mtc1 $v0, $f13
label_0x58da34:
    a1 = (int64_t)a1 << 0x30;                                   // 0x0058da34: dsll32 $a1, $a1, 0x10
label_0x58da38:
    func_0057cc60();  // 57cc60                                 // 0x0058da38: jal 0x57cc60
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0058da3c: dsra32 $a1, $a1, 0x10
    goto label_0x58da58;                                        // 0x0058da40: b 0x58da58
    ra = *(int64_t*)(sp);                                       // 0x0058da44: ld $ra, 0($sp)
label_0x58da48:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058da48: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058da4c: jal 0x55eb00
    /* nop */                                                   // 0x0058da50: nop 
    ra = *(int64_t*)(sp);                                       // 0x0058da54: ld $ra, 0($sp)
label_0x58da58:
    return;                                                     // 0x0058da58: jr $ra
    sp = sp + 0x10;                                             // 0x0058da5c: addiu $sp, $sp, 0x10
}