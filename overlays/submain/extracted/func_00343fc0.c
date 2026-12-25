/** @category utility/math @status complete @author caprado */
void func_00343fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00343fc0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00343fc4: sd $ra, 0x40($sp)
    a3 = sp + 0x50;                                             // 0x00343fc8: addiu $a3, $sp, 0x50
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00343fcc: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00343fd0: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x00343fd4: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00343fd8: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x00343fdc: move $s1, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00343fe0: swc1 $f20, 0($sp)
    s0 = a2;                                                    // 0x00343fe4: move $s0, $a2
    func_003440b0();  // 3440b0                                 // 0x00343fe8: jal 0x3440b0
    FPU_F20 = FPU_F12;                                          // 0x00343fec: mov.s $f20, $f12
    a0 = sp + 0x50;                                             // 0x00343ff0: addiu $a0, $sp, 0x50
    func_00191ac0();  // 191ac0                                 // 0x00343ff4: jal 0x191ac0
    a1 = s0;                                                    // 0x00343ff8: move $a1, $s0
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x00343ffc: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x344010;                          // 0x00344000: bc1t 0x344010
    a0 = sp + 0x70;                                             // 0x00344004: addiu $a0, $sp, 0x70
    goto label_0x344088;                                        // 0x00344008: b 0x344088
    v0 = 0;                                                     // 0x0034400c: move $v0, $zero
label_0x344010:
    a1 = s2;                                                    // 0x00344010: move $a1, $s2
    func_00343410();  // 343410                                 // 0x00344014: jal 0x343410
    a2 = sp + 0x50;                                             // 0x00344018: addiu $a2, $sp, 0x50
    a0 = sp + 0x60;                                             // 0x0034401c: addiu $a0, $sp, 0x60
    a1 = s1;                                                    // 0x00344020: move $a1, $s1
    func_00343410();  // 343410                                 // 0x00344024: jal 0x343410
    a2 = sp + 0x50;                                             // 0x00344028: addiu $a2, $sp, 0x50
    a0 = sp + 0x70;                                             // 0x0034402c: addiu $a0, $sp, 0x70
    func_00191ba0();  // 191ba0                                 // 0x00344030: jal 0x191ba0
    a1 = sp + 0x60;                                             // 0x00344034: addiu $a1, $sp, 0x60
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00344038: mtc1 $zero, $f1
    /* nop */                                                   // 0x0034403c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00344040: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x344054;                         // 0x00344044: bc1f 0x344054
    a0 = s2;                                                    // 0x00344048: move $a0, $s2
    goto label_0x344088;                                        // 0x0034404c: b 0x344088
    v0 = 1;                                                     // 0x00344050: addiu $v0, $zero, 1
label_0x344054:
    func_00191ac0();  // 191ac0                                 // 0x00344054: jal 0x191ac0
    a1 = s0;                                                    // 0x00344058: move $a1, $s0
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0034405c: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x344070;                         // 0x00344060: bc1f 0x344070
    a0 = s1;                                                    // 0x00344064: move $a0, $s1
    goto label_0x344088;                                        // 0x00344068: b 0x344088
    v0 = 1;                                                     // 0x0034406c: addiu $v0, $zero, 1
label_0x344070:
    func_00191ac0();  // 191ac0                                 // 0x00344070: jal 0x191ac0
    a1 = s0;                                                    // 0x00344074: move $a1, $s0
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x00344078: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x344088;                          // 0x0034407c: bc1t 0x344088
    v0 = 1;                                                     // 0x00344080: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x00344084: move $v0, $zero
label_0x344088:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00344088: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0034408c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00344090: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00344094: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00344098: lq $s0, 0x10($sp)
    return;                                                     // 0x0034409c: jr $ra
    sp = sp + 0x80;                                             // 0x003440a0: addiu $sp, $sp, 0x80
}