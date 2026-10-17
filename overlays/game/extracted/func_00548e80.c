void func_00548e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00548e80: addiu $sp, $sp, -0x30
    v1 = 0x65;                                                  // 0x00548e84: addiu $v1, $zero, 0x65
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00548e88: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00548e8c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00548e90: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00548e94: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00548e98: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x548eec;                          // 0x00548e9c: beq $a0, $v1, 0x548eec
    FPU_F20 = FPU_F12;                                          // 0x00548ea0: mov.s $f20, $f12
    v1 = 0x64;                                                  // 0x00548ea4: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x548eb8;                          // 0x00548ea8: beq $a0, $v1, 0x548eb8
    /* nop */                                                   // 0x00548eac: nop 
    goto label_0x548f04;                                        // 0x00548eb0: b 0x548f04
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00548eb4: ld $ra, 0x20($sp)
label_0x548eb8:
    a0 = 0x14;                                                  // 0x00548eb8: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00548ebc: move $a1, $s0
    a2 = 0;                                                     // 0x00548ec0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00548ec4: jal 0x57d7b0
    a3 = 2;                                                     // 0x00548ec8: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x00548ecc: move $a1, $s0
    a0 = 0x64;                                                  // 0x00548ed0: addiu $a0, $zero, 0x64
    FPU_F12 = FPU_F20;                                          // 0x00548ed4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00548ed8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00548edc: jal 0x57d7b0
    a3 = 2;                                                     // 0x00548ee0: addiu $a3, $zero, 2
    goto label_0x548f00;                                        // 0x00548ee4: b 0x548f00
    /* nop */                                                   // 0x00548ee8: nop 
label_0x548eec:
    a1 = s0;                                                    // 0x00548eec: move $a1, $s0
    a0 = 0x28;                                                  // 0x00548ef0: addiu $a0, $zero, 0x28
    a2 = 0;                                                     // 0x00548ef4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00548ef8: jal 0x57d7b0
    a3 = 2;                                                     // 0x00548efc: addiu $a3, $zero, 2
label_0x548f00:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00548f00: ld $ra, 0x20($sp)
label_0x548f04:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00548f04: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00548f08: lq $s0, 0x10($sp)
    return;                                                     // 0x00548f0c: jr $ra
    sp = sp + 0x30;                                             // 0x00548f10: addiu $sp, $sp, 0x30
}