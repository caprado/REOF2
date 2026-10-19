/** @category utility/math @status complete @author caprado */
void func_00343810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00343810: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00343814: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00343818: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034381c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00343820: move $s1, $a0
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x00343824: lwc1 $f0, 0($a1)
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00343828: swc1 $f0, 0($a0)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x0034382c: lwc1 $f0, 4($a1)
    *(float*)((a0) + 4) = FPU_F0;  // Store float               // 0x00343830: swc1 $f0, 4($a0)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00343834: lwc1 $f0, 8($a1)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00343838: swc1 $f0, 8($a0)
    FPU_F12 = *(float*)(a1);  // Load float                     // 0x0034383c: lwc1 $f12, 0($a1)
    func_00191e50();  // 191e50                                 // 0x00343840: jal 0x191e50
    s0 = a1;                                                    // 0x00343844: move $s0, $a1
    FPU_F1 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x00343848: lwc1 $f1, -0x7dd0($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0034384c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x34385c;                         // 0x00343850: bc1f 0x34385c
    /* nop */                                                   // 0x00343854: nop 
    *(uint32_t*)(s1) = 0;                                       // 0x00343858: sw $zero, 0($s1)
label_0x34385c:
    func_00191e50();  // 191e50                                 // 0x0034385c: jal 0x191e50
    FPU_F12 = *(float*)((s0) + 4);  // Load float               // 0x00343860: lwc1 $f12, 4($s0)
    FPU_F1 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x00343864: lwc1 $f1, -0x7dd0($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00343868: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x343878;                         // 0x0034386c: bc1f 0x343878
    /* nop */                                                   // 0x00343870: nop 
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x00343874: sw $zero, 4($s1)
label_0x343878:
    func_00191e50();  // 191e50                                 // 0x00343878: jal 0x191e50
    FPU_F12 = *(float*)((s0) + 8);  // Load float               // 0x0034387c: lwc1 $f12, 8($s0)
    FPU_F1 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x00343880: lwc1 $f1, -0x7dd0($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00343884: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x343894;                         // 0x00343888: bc1f 0x343894
    /* nop */                                                   // 0x0034388c: nop 
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x00343890: sw $zero, 8($s1)
label_0x343894:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00343894: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00343898: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034389c: lq $s0, 0($sp)
    return;                                                     // 0x003438a0: jr $ra
    sp = sp + 0x30;                                             // 0x003438a4: addiu $sp, $sp, 0x30
}