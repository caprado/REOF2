void func_00678820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00678820: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00678824: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00678828: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067882c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00678830: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x00678834: jal 0x55eb00
    s0 = a0;                                                    // 0x00678838: move $s0, $a0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067883c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00678840: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x678854;                           // 0x00678844: blez $v1, 0x678854
    a0 = s0;                                                    // 0x00678848: move $a0, $s0
    func_00685230();  // 685230                                 // 0x0067884c: jal 0x685230
    /* nop */                                                   // 0x00678850: nop 
label_0x678854:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678854: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00678858: lq $s0, 0($sp)
    return;                                                     // 0x0067885c: jr $ra
    sp = sp + 0x20;                                             // 0x00678860: addiu $sp, $sp, 0x20
}