void func_006a53f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006a53f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006a53f4: sd $ra, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006a53f8: lhu $v0, 0x1f2($a0)
    if (a1 == v0) goto label_0x6a5424;                          // 0x006a53fc: beq $a1, $v0, 0x6a5424
    /* nop */                                                   // 0x006a5400: nop 
    *(uint16_t*)((a0) + 0x520) = v0;                            // 0x006a5404: sh $v0, 0x520($a0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a5408: mtc1 $zero, $f12
    v0 = 0x4120 << 16;                                          // 0x006a540c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006a5410: mtc1 $v0, $f13
    func_0055e740();  // 55e740                                 // 0x006a5414: jal 0x55e740
    /* nop */                                                   // 0x006a5418: nop 
    goto label_0x6a5438;                                        // 0x006a541c: b 0x6a5438
    ra = *(int64_t*)(sp);                                       // 0x006a5420: ld $ra, 0($sp)
label_0x6a5424:
    v0 = 0x3f80 << 16;                                          // 0x006a5424: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a5428: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a542c: jal 0x55eb00
    /* nop */                                                   // 0x006a5430: nop 
    ra = *(int64_t*)(sp);                                       // 0x006a5434: ld $ra, 0($sp)
label_0x6a5438:
    return;                                                     // 0x006a5438: jr $ra
    sp = sp + 0x10;                                             // 0x006a543c: addiu $sp, $sp, 0x10
}