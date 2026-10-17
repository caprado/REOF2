void func_00576b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00576b20: addiu $sp, $sp, -0x30
    v1 = 0x35;                                                  // 0x00576b24: addiu $v1, $zero, 0x35
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00576b28: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00576b2c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00576b30: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00576b34: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00576b38: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x576b58;                          // 0x00576b3c: beq $a0, $v1, 0x576b58
    FPU_F20 = FPU_F12;                                          // 0x00576b40: mov.s $f20, $f12
    v1 = 3;                                                     // 0x00576b44: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x576b58;                          // 0x00576b48: beq $a0, $v1, 0x576b58
    /* nop */                                                   // 0x00576b4c: nop 
    goto label_0x576b8c;                                        // 0x00576b50: b 0x576b8c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00576b54: ld $ra, 0x20($sp)
label_0x576b58:
    a0 = 0x32;                                                  // 0x00576b58: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x00576b5c: move $a1, $s0
    a2 = 0;                                                     // 0x00576b60: move $a2, $zero
    a3 = 0x19;                                                  // 0x00576b64: addiu $a3, $zero, 0x19
    func_0056acb0();  // 56acb0                                 // 0x00576b68: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00576b6c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576b70: move $a1, $s0
    a0 = 0x5a;                                                  // 0x00576b74: addiu $a0, $zero, 0x5a
    FPU_F12 = FPU_F20;                                          // 0x00576b78: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576b7c: move $a2, $zero
    func_0056acb0();  // 56acb0                                 // 0x00576b80: jal 0x56acb0
    a3 = 0x19;                                                  // 0x00576b84: addiu $a3, $zero, 0x19
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00576b88: ld $ra, 0x20($sp)
label_0x576b8c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00576b8c: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00576b90: lq $s0, 0x10($sp)
    return;                                                     // 0x00576b94: jr $ra
    sp = sp + 0x30;                                             // 0x00576b98: addiu $sp, $sp, 0x30
}