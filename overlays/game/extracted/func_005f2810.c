/** @category game/physics @status complete @author caprado */
void func_005f2810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005f2810: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005f2814: sd $ra, 0x30($sp)
    a3 = sp + 0x40;                                             // 0x005f2818: addiu $a3, $sp, 0x40
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005f281c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005f2820: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005f2824: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005f2828: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005f282c: move $s1, $a1
    s0 = a2;                                                    // 0x005f2830: move $s0, $a2
    a0 = s1;                                                    // 0x005f2834: move $a0, $s1
    a1 = s1 + 0xc;                                              // 0x005f2838: addiu $a1, $s1, 0xc
    func_00343630();  // 343630                                 // 0x005f283c: jal 0x343630
    a2 = s2;                                                    // 0x005f2840: move $a2, $s2
    a0 = sp + 0x40;                                             // 0x005f2844: addiu $a0, $sp, 0x40
    func_00191ba0();  // 191ba0                                 // 0x005f2848: jal 0x191ba0
    a1 = s0;                                                    // 0x005f284c: move $a1, $s0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f2850: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f2854: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f2858: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f286c;                         // 0x005f285c: bc1f 0x5f286c
    a0 = s1 + 0xc;                                              // 0x005f2860: addiu $a0, $s1, 0xc
    goto label_0x5f28dc;                                        // 0x005f2864: b 0x5f28dc
    v0 = 0;                                                     // 0x005f2868: move $v0, $zero
label_0x5f286c:
    a1 = s1 + 0x18;                                             // 0x005f286c: addiu $a1, $s1, 0x18
    a2 = s2;                                                    // 0x005f2870: move $a2, $s2
    func_00343630();  // 343630                                 // 0x005f2874: jal 0x343630
    a3 = sp + 0x40;                                             // 0x005f2878: addiu $a3, $sp, 0x40
    a0 = sp + 0x40;                                             // 0x005f287c: addiu $a0, $sp, 0x40
    func_00191ba0();  // 191ba0                                 // 0x005f2880: jal 0x191ba0
    a1 = s0;                                                    // 0x005f2884: move $a1, $s0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f2888: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f288c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f2890: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f28a4;                         // 0x005f2894: bc1f 0x5f28a4
    a2 = s2;                                                    // 0x005f2898: move $a2, $s2
    goto label_0x5f28dc;                                        // 0x005f289c: b 0x5f28dc
    v0 = 0;                                                     // 0x005f28a0: move $v0, $zero
label_0x5f28a4:
    a0 = s1 + 0x18;                                             // 0x005f28a4: addiu $a0, $s1, 0x18
    a1 = s1;                                                    // 0x005f28a8: move $a1, $s1
    func_00343630();  // 343630                                 // 0x005f28ac: jal 0x343630
    a3 = sp + 0x40;                                             // 0x005f28b0: addiu $a3, $sp, 0x40
    a1 = s0;                                                    // 0x005f28b4: move $a1, $s0
    func_00191ba0();  // 191ba0                                 // 0x005f28b8: jal 0x191ba0
    a0 = sp + 0x40;                                             // 0x005f28bc: addiu $a0, $sp, 0x40
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f28c0: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f28c4: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f28c8: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5f28d8;                          // 0x005f28cc: bc1t 0x5f28d8
    v0 = 1;                                                     // 0x005f28d0: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x005f28d4: move $v0, $zero
label_0x5f28d8:
    v0 = v0 ^ 1;                                                // 0x005f28d8: xori $v0, $v0, 1
label_0x5f28dc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005f28dc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005f28e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005f28e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f28e8: lq $s0, 0($sp)
    return;                                                     // 0x005f28ec: jr $ra
    sp = sp + 0x50;                                             // 0x005f28f0: addiu $sp, $sp, 0x50
}