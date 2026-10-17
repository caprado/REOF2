void func_005943a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x005943a0: addiu $sp, $sp, -0x120
    a1 = 0x5f << 16;                                            // 0x005943a4: lui $a1, 0x5f
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005943a8: sd $ra, 0x10($sp)
    a0 = sp + 0x20;                                             // 0x005943ac: addiu $a0, $sp, 0x20
    a1 = 0x005f6c30;  // a1 + 0x6c30                            // 0x005943b0: addiu $a1, $a1, 0x6c30
    func_0010ac68();  // 10ac68                                 // 0x005943b4: jal 0x10ac68
    *(vec128_t*)(sp) = s0;                                      // 0x005943b8: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x005943bc: lui $at, 0x31
    v0 = 1 << 16;                                               // 0x005943c0: lui $v0, 1
    s0 = g_003137fc;  // Global at 0x003137fc                   // 0x005943c4: lw $s0, 0x37fc($at)
    a0 = sp + 0x20;                                             // 0x005943c8: addiu $a0, $sp, 0x20
    a3 = 0;                                                     // 0x005943cc: move $a3, $zero
    a2 = 0x00010001;  // v0 | 1                                 // 0x005943d0: ori $a2, $v0, 1
    func_001d3390();  // 1d3390                                 // 0x005943d4: jal 0x1d3390
    a1 = s0;                                                    // 0x005943d8: move $a1, $s0
    if (v0 == 0) goto label_0x5943fc;                           // 0x005943dc: beqz $v0, 0x5943fc
    a0 = 0x4100;                                                // 0x005943e0: addiu $a0, $zero, 0x4100
    func_001d3cb0();  // 1d3cb0                                 // 0x005943e4: jal 0x1d3cb0
    /* nop */                                                   // 0x005943e8: nop 
    if (v0 != 0) goto label_0x5943fc;                           // 0x005943ec: bnez $v0, 0x5943fc
    a1 = s0;                                                    // 0x005943f0: move $a1, $s0
    func_001d3600();  // 1d3600                                 // 0x005943f4: jal 0x1d3600
    a0 = 0x4100;                                                // 0x005943f8: addiu $a0, $zero, 0x4100
label_0x5943fc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005943fc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00594400: lq $s0, 0($sp)
    return;                                                     // 0x00594404: jr $ra
    sp = sp + 0x120;                                            // 0x00594408: addiu $sp, $sp, 0x120
}