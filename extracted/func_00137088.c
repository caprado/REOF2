void func_00137088() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00137088: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013708c: sd $s1, 8($sp)
    s1 = 0x20 << 16;                                            // 0x00137090: lui $s1, 0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00137094: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00137098: sd $ra, 0x10($sp)
    func_001413c0();  // 1413c0                                 // 0x0013709c: jal 0x1413c0
    s0 = a0;                                                    // 0x001370a0: move $s0, $a0
    a0 = 0x22 << 16;                                            // 0x001370a4: lui $a0, 0x22
    v0 = 0x00202188;  // s1 + 0x2188                            // 0x001370a8: addiu $v0, $s1, 0x2188
    a0 = 0x00224ce8;  // a0 + 0x4ce8                            // 0x001370ac: addiu $a0, $a0, 0x4ce8
    a1 = s0;                                                    // 0x001370b0: move $a1, $s0
    if (s0 == v0) goto label_0x1370d0;                          // 0x001370b4: beq $s0, $v0, 0x1370d0
    a2 = v0;                                                    // 0x001370b8: move $a2, $v0
    func_00116508();  // 116508                                 // 0x001370bc: jal 0x116508
    /* nop */                                                   // 0x001370c0: nop 
    goto label_0x137118;                                        // 0x001370c4: b 0x137118
    s0 = *(int64_t*)(sp);                                       // 0x001370c8: ld $s0, 0($sp)
    /* nop */                                                   // 0x001370cc: nop 
label_0x1370d0:
    a0 = *(int8_t*)((s0) + 2);                                  // 0x001370d0: lb $a0, 2($s0)
    if (a0 == 0) goto label_0x1370f4;                           // 0x001370d4: beqz $a0, 0x1370f4
    v0 = 3;                                                     // 0x001370d8: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x1370f4;                          // 0x001370dc: beq $a0, $v0, 0x1370f4
    v0 = 9;                                                     // 0x001370e0: addiu $v0, $zero, 9
    if (a0 == v0) goto label_0x1370f4;                          // 0x001370e4: beq $a0, $v0, 0x1370f4
    a0 = 0x22 << 16;                                            // 0x001370e8: lui $a0, 0x22
    func_00116508();  // 116508                                 // 0x001370ec: jal 0x116508
    a0 = 0x00224d28;  // a0 + 0x4d28                            // 0x001370f0: addiu $a0, $a0, 0x4d28
label_0x1370f4:
    func_00136fd0();  // 136fd0                                 // 0x001370f4: jal 0x136fd0
    /* nop */                                                   // 0x001370f8: nop 
    v1 = 0x20 << 16;                                            // 0x001370fc: lui $v1, 0x20
    g_00202188 = 0;  // Global at 0x00202188                    // 0x00137100: sb $zero, 0x2188($s1)
    v1 = 0x002021ec;  // v1 + 0x21ec                            // 0x00137104: addiu $v1, $v1, 0x21ec
    v0 = g_002021ec;  // Global at 0x002021ec                   // 0x00137108: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0013710c: addiu $v0, $v0, 1
    g_002021ec = v0;  // Global at 0x002021ec                   // 0x00137110: sw $v0, 0($v1)
    s0 = *(int64_t*)(sp);                                       // 0x00137114: ld $s0, 0($sp)
label_0x137118:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00137118: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0013711c: ld $ra, 0x10($sp)
    return func_00141438();  // Tail call                       // 0x00137120: j 0x141438
    sp = sp + 0x20;                                             // 0x00137124: addiu $sp, $sp, 0x20
}