void func_0057c820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0057c820: addiu $sp, $sp, -0x70
    v1 = 0x72 << 16;                                            // 0x0057c824: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057c828: sd $ra, 0x20($sp)
    t1 = 0x72 << 16;                                            // 0x0057c82c: lui $t1, 0x72
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057c830: sq $s1, 0x10($sp)
    a2 = (int64_t)a2 << 0x38;                                   // 0x0057c834: dsll32 $a2, $a2, 0x18
    *(vec128_t*)(sp) = s0;                                      // 0x0057c838: sq $s0, 0($sp)
    v1 = 0x007182e0;  // v1 + -0x7d20                           // 0x0057c83c: addiu $v1, $v1, -0x7d20
    a3 = g_007182e0;  // Global at 0x007182e0                   // 0x0057c840: ld $a3, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0057c844: lwc1 $f0, 8($v1)
    s1 = a0;                                                    // 0x0057c848: move $s1, $a0
    t1 = 0x007182f0;  // t1 + -0x7d10                           // 0x0057c84c: addiu $t1, $t1, -0x7d10
    a0 = sp + 0x60;                                             // 0x0057c850: addiu $a0, $sp, 0x60
    t0 = sp + 0x50;                                             // 0x0057c854: addiu $t0, $sp, 0x50
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0057c858: dsra32 $a2, $a2, 0x18
    s0 = a1;                                                    // 0x0057c85c: move $s0, $a1
    *(uint64_t*)(a0) = a3;                                      // 0x0057c860: sd $a3, 0($a0)
    v1 = 2;                                                     // 0x0057c864: addiu $v1, $zero, 2
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0057c868: swc1 $f0, 8($a0)
    a3 = g_007182f0;  // Global at 0x007182f0                   // 0x0057c86c: ld $a3, 0($t1)
    FPU_F0 = *(float*)((t1) + 8);  // Load float                // 0x0057c870: lwc1 $f0, 8($t1)
    *(uint64_t*)(t0) = a3;                                      // 0x0057c874: sd $a3, 0($t0)
    if (a2 == v1) goto label_0x57c8a4;                          // 0x0057c878: beq $a2, $v1, 0x57c8a4
    *(float*)((t0) + 8) = FPU_F0;  // Store float               // 0x0057c87c: swc1 $f0, 8($t0)
    v1 = 1;                                                     // 0x0057c880: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x57c894;                          // 0x0057c884: beq $a2, $v1, 0x57c894
    /* nop */                                                   // 0x0057c888: nop 
    goto label_0x57c8d4;                                        // 0x0057c88c: b 0x57c8d4
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x0057c890: sw $zero, 8($s1)
label_0x57c894:
    func_0057c7a0();  // 57c7a0                                 // 0x0057c894: jal 0x57c7a0
    a2 = s1;                                                    // 0x0057c898: move $a2, $s1
    goto label_0x57c8e8;                                        // 0x0057c89c: b 0x57c8e8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057c8a0: ld $ra, 0x20($sp)
label_0x57c8a4:
    func_0057c7a0();  // 57c7a0                                 // 0x0057c8a4: jal 0x57c7a0
    a2 = sp + 0x40;                                             // 0x0057c8a8: addiu $a2, $sp, 0x40
    a0 = s0;                                                    // 0x0057c8ac: move $a0, $s0
    a1 = sp + 0x50;                                             // 0x0057c8b0: addiu $a1, $sp, 0x50
    func_0057c7a0();  // 57c7a0                                 // 0x0057c8b4: jal 0x57c7a0
    a2 = sp + 0x30;                                             // 0x0057c8b8: addiu $a2, $sp, 0x30
    a2 = s1;                                                    // 0x0057c8bc: move $a2, $s1
    a0 = sp + 0x40;                                             // 0x0057c8c0: addiu $a0, $sp, 0x40
    func_00192110();  // 192110                                 // 0x0057c8c4: jal 0x192110
    a1 = sp + 0x30;                                             // 0x0057c8c8: addiu $a1, $sp, 0x30
    goto label_0x57c8e4;                                        // 0x0057c8cc: b 0x57c8e4
    /* nop */                                                   // 0x0057c8d0: nop 
label_0x57c8d4:
    v1 = 0x3f80 << 16;                                          // 0x0057c8d4: lui $v1, 0x3f80
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x0057c8d8: sw $zero, 4($s1)
    *(uint32_t*)(s1) = 0;                                       // 0x0057c8dc: sw $zero, 0($s1)
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x0057c8e0: sw $v1, 0xc($s1)
label_0x57c8e4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057c8e4: ld $ra, 0x20($sp)
label_0x57c8e8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057c8e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057c8ec: lq $s0, 0($sp)
    return;                                                     // 0x0057c8f0: jr $ra
    sp = sp + 0x70;                                             // 0x0057c8f4: addiu $sp, $sp, 0x70
}