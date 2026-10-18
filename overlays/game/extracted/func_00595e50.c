/** @category game/state @status complete @author caprado */
void func_00595e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00595e50: addiu $sp, $sp, -0x30
    v0 = a1;                                                    // 0x00595e54: move $v0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00595e58: sd $ra, 0x10($sp)
    a1 = a0;                                                    // 0x00595e5c: move $a1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00595e60: sq $s0, 0($sp)
    a0 = sp + 0x20;                                             // 0x00595e64: addiu $a0, $sp, 0x20
    s0 = a2;                                                    // 0x00595e68: move $s0, $a2
    func_00343410();  // 343410                                 // 0x00595e6c: jal 0x343410
    a2 = v0;                                                    // 0x00595e70: move $a2, $v0
    a1 = s0;                                                    // 0x00595e74: move $a1, $s0
    func_00191ba0();  // 191ba0                                 // 0x00595e78: jal 0x191ba0
    a0 = sp + 0x20;                                             // 0x00595e7c: addiu $a0, $sp, 0x20
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00595e80: mtc1 $zero, $f1
    /* nop */                                                   // 0x00595e84: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00595e88: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x595e98;                         // 0x00595e8c: bc1f 0x595e98
    v0 = 1;                                                     // 0x00595e90: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x00595e94: move $v0, $zero
label_0x595e98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00595e98: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00595e9c: lq $s0, 0($sp)
    return;                                                     // 0x00595ea0: jr $ra
    sp = sp + 0x30;                                             // 0x00595ea4: addiu $sp, $sp, 0x30
}