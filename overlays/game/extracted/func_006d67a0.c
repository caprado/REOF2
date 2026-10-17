void func_006d67a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d67a0: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x006d67a4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d67a8: sd $ra, 0x20($sp)
    v0 = a1 & 0xffff;                                           // 0x006d67ac: andi $v0, $a1, 0xffff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d67b0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d67b4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006d67b8: move $s1, $a0
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006d67bc: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x6d684c;                          // 0x006d67c0: bne $v1, $v0, 0x6d684c
    s0 = a1;                                                    // 0x006d67c4: move $s0, $a1
    v1 = a3 & 0xff;                                             // 0x006d67c8: andi $v1, $a3, 0xff
    v0 = 6;                                                     // 0x006d67cc: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6d6844;                          // 0x006d67d0: beq $v1, $v0, 0x6d6844
    a1 = a2;                                                    // 0x006d67d4: move $a1, $a2
    v0 = 4;                                                     // 0x006d67d8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6d6834;                          // 0x006d67dc: beq $v1, $v0, 0x6d6834
    a1 = a2;                                                    // 0x006d67e0: move $a1, $a2
    v0 = 2;                                                     // 0x006d67e4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6d6824;                          // 0x006d67e8: beq $v1, $v0, 0x6d6824
    a1 = a2;                                                    // 0x006d67ec: move $a1, $a2
    v0 = 5;                                                     // 0x006d67f0: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x6d6810;                          // 0x006d67f4: beq $v1, $v0, 0x6d6810
    a1 = a2;                                                    // 0x006d67f8: move $a1, $a2
    v0 = 1;                                                     // 0x006d67fc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6d6814;                          // 0x006d6800: beq $v1, $v0, 0x6d6814
    a0 = s1;                                                    // 0x006d6804: move $a0, $s1
    goto label_0x6d6850;                                        // 0x006d6808: b 0x6d6850
    a0 = s1;                                                    // 0x006d680c: move $a0, $s1
label_0x6d6810:
    a0 = s1;                                                    // 0x006d6810: move $a0, $s1
label_0x6d6814:
    func_006d5f80();  // 6d5f80                                 // 0x006d6814: jal 0x6d5f80
    a2 = a3;                                                    // 0x006d6818: move $a2, $a3
    goto label_0x6d684c;                                        // 0x006d681c: b 0x6d684c
    /* nop */                                                   // 0x006d6820: nop 
label_0x6d6824:
    func_006d6250();  // 6d6250                                 // 0x006d6824: jal 0x6d6250
    /* nop */                                                   // 0x006d6828: nop 
    goto label_0x6d684c;                                        // 0x006d682c: b 0x6d684c
    /* nop */                                                   // 0x006d6830: nop 
label_0x6d6834:
    func_006d65e0();  // 6d65e0                                 // 0x006d6834: jal 0x6d65e0
    /* nop */                                                   // 0x006d6838: nop 
    goto label_0x6d684c;                                        // 0x006d683c: b 0x6d684c
    /* nop */                                                   // 0x006d6840: nop 
label_0x6d6844:
    func_006d6250();  // 6d6250                                 // 0x006d6844: jal 0x6d6250
    /* nop */                                                   // 0x006d6848: nop 
label_0x6d684c:
    a0 = s1;                                                    // 0x006d684c: move $a0, $s1
label_0x6d6850:
    a1 = 1;                                                     // 0x006d6850: addiu $a1, $zero, 1
    func_007e94e0();  // 7e94e0                                 // 0x006d6854: jal 0x7e94e0
    *(uint16_t*)((s1) + 0x1e2) = s0;                            // 0x006d6858: sh $s0, 0x1e2($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d685c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d6860: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d6864: lq $s0, 0($sp)
    return;                                                     // 0x006d6868: jr $ra
    sp = sp + 0x30;                                             // 0x006d686c: addiu $sp, $sp, 0x30
}