void func_0015e520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015e520: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015e524: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015e528: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015e52c: sd $ra, 0x10($sp)
    func_0015e338();  // 15e338                                 // 0x0015e530: jal 0x15e338
    s0 = a0;                                                    // 0x0015e534: move $s0, $a0
    s1 = v0;                                                    // 0x0015e538: move $s1, $v0
    a1 = 0;                                                     // 0x0015e53c: move $a1, $zero
    a0 = s1;                                                    // 0x0015e540: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x0015e544: jal 0x107c70
    a2 = 0x10e8;                                                // 0x0015e548: addiu $a2, $zero, 0x10e8
    func_00163f30();  // 163f30                                 // 0x0015e54c: jal 0x163f30
    a0 = 0;                                                     // 0x0015e550: move $a0, $zero
    a0 = 1;                                                     // 0x0015e554: addiu $a0, $zero, 1
    v0 = 1;                                                     // 0x0015e558: addiu $v0, $zero, 1
    *(uint32_t*)((s1) + 0x58) = 0;                              // 0x0015e55c: sw $zero, 0x58($s1)
    if (s0 == 0) goto label_0x15e590;                           // 0x0015e560: beqz $s0, 0x15e590
    a1 = s1 + 4;                                                // 0x0015e564: addiu $a1, $s1, 4
    v0 = *(int32_t*)((s0) + 4);                                 // 0x0015e568: lw $v0, 4($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0015e56c: lw $v1, 0xc($s0)
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0015e570: sw $v0, 4($a1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0015e574: lwc1 $f0, 0($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0015e578: lw $v0, 8($s0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x0015e57c: sw $v1, 0xc($a1)
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0015e580: swc1 $f0, 0($a1)
    goto label_0x15e5ac;                                        // 0x0015e584: b 0x15e5ac
    *(uint32_t*)((a1) + 8) = v0;                                // 0x0015e588: sw $v0, 8($a1)
    /* nop */                                                   // 0x0015e58c: nop 
label_0x15e590:
    at = 0x426f << 16;                                          // 0x0015e590: lui $at, 0x426f
    at = 0x426fc28f;  // at | 0xc28f                            // 0x0015e594: ori $at, $at, 0xc28f
    FPU_F0 = at;  // move to FPU (bit copy)                     // 0x0015e598: mtc1 $at, $f0
    *(uint32_t*)((a1) + 0xc) = 0;                               // 0x0015e59c: sw $zero, 0xc($a1)
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0015e5a0: swc1 $f0, 0($a1)
    *(uint32_t*)((a1) + 8) = v0;                                // 0x0015e5a4: sw $v0, 8($a1)
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0015e5a8: sw $v0, 4($a1)
label_0x15e5ac:
    *(uint32_t*)((s1) + 0x3c) = a0;                             // 0x0015e5ac: sw $a0, 0x3c($s1)
    *(uint32_t*)((s1) + 0x38) = a0;                             // 0x0015e5b0: sw $a0, 0x38($s1)
    s0 = *(int64_t*)(sp);                                       // 0x0015e5b4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015e5b8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015e5bc: ld $ra, 0x10($sp)
    return;                                                     // 0x0015e5c0: jr $ra
    sp = sp + 0x20;                                             // 0x0015e5c4: addiu $sp, $sp, 0x20
}