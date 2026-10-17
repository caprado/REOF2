void func_00610320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00610320: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00610324: sd $ra, 0($sp)
    func_006102f0();  // 6102f0                                 // 0x00610328: jal 0x6102f0
    /* nop */                                                   // 0x0061032c: nop 
    v1 = a1 << 6;                                               // 0x00610330: sll $v1, $a1, 6
    v1 = v1 + v0;                                               // 0x00610334: addu $v1, $v1, $v0
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x00610338: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x0061033c: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x00610340: lwc1 $f0, 0xc($v1)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x00610344: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x00610348: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0061034c: swc1 $f0, 8($a0)
    ra = *(int64_t*)(sp);                                       // 0x00610350: ld $ra, 0($sp)
    return;                                                     // 0x00610354: jr $ra
    sp = sp + 0x10;                                             // 0x00610358: addiu $sp, $sp, 0x10
}