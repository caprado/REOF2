void func_006cdc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006cdc60: addiu $sp, $sp, -0x60
    v0 = a0;                                                    // 0x006cdc64: move $v0, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cdc68: sd $ra, 0x30($sp)
    a0 = sp + 0x50;                                             // 0x006cdc6c: addiu $a0, $sp, 0x50
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006cdc70: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006cdc74: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x006cdc78: move $s1, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006cdc7c: swc1 $f20, 0($sp)
    s0 = a3;                                                    // 0x006cdc80: move $s0, $a3
    FPU_F20 = FPU_F12;                                          // 0x006cdc84: mov.s $f20, $f12
    func_00343560();  // 343560                                 // 0x006cdc88: jal 0x343560
    a2 = v0;                                                    // 0x006cdc8c: move $a2, $v0
    a1 = s1;                                                    // 0x006cdc90: move $a1, $s1
    func_00191c80();  // 191c80                                 // 0x006cdc94: jal 0x191c80
    a0 = sp + 0x40;                                             // 0x006cdc98: addiu $a0, $sp, 0x40
    func_00191b30();  // 191b30                                 // 0x006cdc9c: jal 0x191b30
    a0 = sp + 0x40;                                             // 0x006cdca0: addiu $a0, $sp, 0x40
    a0 = sp + 0x40;                                             // 0x006cdca4: addiu $a0, $sp, 0x40
    func_00191ba0();  // 191ba0                                 // 0x006cdca8: jal 0x191ba0
    a1 = sp + 0x50;                                             // 0x006cdcac: addiu $a1, $sp, 0x50
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006cdcb0: mtc1 $zero, $f1
    /* nop */                                                   // 0x006cdcb4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006cdcb8: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6cdcd8;                         // 0x006cdcbc: bc1f 0x6cdcd8
    FPU_F1 = -FPU_F0;                                           // 0x006cdcc0: neg.s $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F20);                             // 0x006cdcc4: c.le.s $f1, $f20
    if (FPU_cond) goto label_0x6cdcd8;                          // 0x006cdcc8: bc1t 0x6cdcd8
    v0 = 0;                                                     // 0x006cdccc: move $v0, $zero
    goto label_0x6cdcf4;                                        // 0x006cdcd0: b 0x6cdcf4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cdcd4: ld $ra, 0x30($sp)
label_0x6cdcd8:
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x006cdcd8: add.s $f0, $f0, $f20
    a0 = s0;                                                    // 0x006cdcdc: move $a0, $s0
    a1 = sp + 0x40;                                             // 0x006cdce0: addiu $a1, $sp, 0x40
    func_003435d0();  // 3435d0                                 // 0x006cdce4: jal 0x3435d0
    FPU_F12 = FPU_F0;                                           // 0x006cdce8: mov.s $f12, $f0
    v0 = 1;                                                     // 0x006cdcec: addiu $v0, $zero, 1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cdcf0: ld $ra, 0x30($sp)
label_0x6cdcf4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006cdcf4: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006cdcf8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006cdcfc: lq $s0, 0x10($sp)
    return;                                                     // 0x006cdd00: jr $ra
    sp = sp + 0x60;                                             // 0x006cdd04: addiu $sp, $sp, 0x60
}