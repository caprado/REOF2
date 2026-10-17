void func_00704448() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00704448: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070444c: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x00704450: move $s0, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00704454: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00704458: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070445c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00704460: sd $ra, 0x28($sp)
    v0 = *(int32_t*)(s0);                                       // 0x00704464: lw $v0, 0($s0)
    v0 = ((unsigned)v0 < (unsigned)0x11) ? 1 : 0;               // 0x00704468: sltiu $v0, $v0, 0x11
    if (v0 == 0) goto label_0x704494;                           // 0x0070446c: beqz $v0, 0x704494
    s2 = a0;                                                    // 0x00704470: move $s2, $a0
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00704474: lw $v0, 4($s0)
    v0 = ((unsigned)v0 < (unsigned)0x100) ? 1 : 0;              // 0x00704478: sltiu $v0, $v0, 0x100
    if (v0 == 0) goto label_0x7044e4;                           // 0x0070447c: beqz $v0, 0x7044e4
    v0 = 0x21d;                                                 // 0x00704480: addiu $v0, $zero, 0x21d
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00704484: lw $v1, 8($s0)
    v0 = 0x20;                                                  // 0x00704488: addiu $v0, $zero, 0x20
    if (v1 == v0) { a0 = s1; goto label_0x7044a0; }             // 0x0070448c: beql $v1, $v0, 0x7044a0
    /* (delay slot executed only when the branch above is taken) */  // 0x00704490: move $a0, $s1
label_0x704494:
    goto label_0x7044e4;                                        // 0x00704494: b 0x7044e4
    v0 = 0x21d;                                                 // 0x00704498: addiu $v0, $zero, 0x21d
    /* nop */                                                   // 0x0070449c: nop 
label_0x7044a0:
    a1 = sp;                                                    // 0x007044a0: move $a1, $sp
    func_0070b838();  // 70b838                                 // 0x007044a4: jal 0x70b838
    a2 = 0x10;                                                  // 0x007044a8: addiu $a2, $zero, 0x10
    a0 = s1;                                                    // 0x007044ac: move $a0, $s1
    if (v0 != 0) goto label_0x7044e4;                           // 0x007044b0: bnez $v0, 0x7044e4
    a1 = s2;                                                    // 0x007044b4: move $a1, $s2
    v1 = *(int32_t*)(sp);                                       // 0x007044b8: lw $v1, 0($sp)
    v0 = *(int32_t*)(s0);                                       // 0x007044bc: lw $v0, 0($s0)
    *(uint32_t*)(v1) = v0;                                      // 0x007044c0: sw $v0, 0($v1)
    a2 = *(int32_t*)(sp);                                       // 0x007044c4: lw $a2, 0($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x007044c8: lw $v0, 4($s0)
    *(uint32_t*)((a2) + 4) = v0;                                // 0x007044cc: sw $v0, 4($a2)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x007044d0: lw $v1, 8($s0)
    v0 = *(int32_t*)(sp);                                       // 0x007044d4: lw $v0, 0($sp)
    *(uint32_t*)((v0) + 8) = v1;                                // 0x007044d8: sw $v1, 8($v0)
    func_0070b470();  // 70b470                                 // 0x007044dc: jal 0x70b470
    a2 = *(int32_t*)(sp);                                       // 0x007044e0: lw $a2, 0($sp)
label_0x7044e4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007044e4: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x007044e8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x007044ec: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x007044f0: ld $ra, 0x28($sp)
    return;                                                     // 0x007044f4: jr $ra
    sp = sp + 0x30;                                             // 0x007044f8: addiu $sp, $sp, 0x30
}