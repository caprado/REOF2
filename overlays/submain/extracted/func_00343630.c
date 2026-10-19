/** @category utility/math @status complete @author caprado */
void func_00343630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00343630: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00343634: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00343638: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034363c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00343640: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00343644: sq $s0, 0($sp)
    a1 = a0;                                                    // 0x00343648: move $a1, $a0
    s1 = a2;                                                    // 0x0034364c: move $s1, $a2
    s0 = a3;                                                    // 0x00343650: move $s0, $a3
    a0 = sp + 0x50;                                             // 0x00343654: addiu $a0, $sp, 0x50
    func_00343410();  // 343410                                 // 0x00343658: jal 0x343410
    a2 = s2;                                                    // 0x0034365c: move $a2, $s2
    a1 = s1;                                                    // 0x00343660: move $a1, $s1
    a2 = s2;                                                    // 0x00343664: move $a2, $s2
    func_00343410();  // 343410                                 // 0x00343668: jal 0x343410
    a0 = sp + 0x40;                                             // 0x0034366c: addiu $a0, $sp, 0x40
    a0 = s0;                                                    // 0x00343670: move $a0, $s0
    a1 = sp + 0x40;                                             // 0x00343674: addiu $a1, $sp, 0x40
    func_00191c00();  // 191c00                                 // 0x00343678: jal 0x191c00
    a2 = sp + 0x50;                                             // 0x0034367c: addiu $a2, $sp, 0x50
    func_00191b30();  // 191b30                                 // 0x00343680: jal 0x191b30
    a0 = s0;                                                    // 0x00343684: move $a0, $s0
    func_00191a70();  // 191a70                                 // 0x00343688: jal 0x191a70
    a0 = s0;                                                    // 0x0034368c: move $a0, $s0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00343690: mtc1 $zero, $f1
    /* nop */                                                   // 0x00343694: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00343698: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x3436a8;                         // 0x0034369c: bc1f 0x3436a8
    v0 = 1;                                                     // 0x003436a0: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x003436a4: move $v0, $zero
label_0x3436a8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x003436a8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x003436ac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x003436b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x003436b4: lq $s0, 0($sp)
    return;                                                     // 0x003436b8: jr $ra
    sp = sp + 0x60;                                             // 0x003436bc: addiu $sp, $sp, 0x60
}