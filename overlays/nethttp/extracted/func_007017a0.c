void func_007017a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007017a0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x007017a4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007017a8: move $s0, $a0
    if (s0 == 0) goto label_0x701818;                           // 0x007017ac: beqz $s0, 0x701818
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007017b0: sd $ra, 0x10($sp)
    a3 = 0x71 << 16;                                            // 0x007017b4: lui $a3, 0x71
    a0 = s0 + 0x14;                                             // 0x007017b8: addiu $a0, $s0, 0x14
    a3 = 0x0070eaf0;  // a3 + -0x1510                           // 0x007017bc: addiu $a3, $a3, -0x1510
    a1 = -1;                                                    // 0x007017c0: addiu $a1, $zero, -1
    a2 = 3;                                                     // 0x007017c4: addiu $a2, $zero, 3
    func_006dec98();  // 6dec98                                 // 0x007017c8: jal 0x6dec98
    t0 = 0x6b;                                                  // 0x007017cc: addiu $t0, $zero, 0x6b
    if (v0 > 0) goto label_0x70181c;                            // 0x007017d0: bgtz $v0, 0x70181c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007017d4: ld $ra, 0x10($sp)
    func_006ff0f0();  // 6ff0f0                                 // 0x007017d8: jal 0x6ff0f0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x007017dc: lw $a0, 4($s0)
    func_006fe7a0();  // 6fe7a0                                 // 0x007017e0: jal 0x6fe7a0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x007017e4: lw $a0, 8($s0)
    func_006bf540();  // 6bf540                                 // 0x007017e8: jal 0x6bf540
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x007017ec: lw $a0, 0xc($s0)
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x007017f0: lw $a0, 0x18($s0)
    if (a0 == 0) { a0 = s0; goto label_0x701808; }              // 0x007017f4: beqzl $a0, 0x701808
    /* (delay slot executed only when the branch above is taken) */  // 0x007017f8: move $a0, $s0
    func_006defa8();  // 6defa8                                 // 0x007017fc: jal 0x6defa8
    /* nop */                                                   // 0x00701800: nop 
    a0 = s0;                                                    // 0x00701804: move $a0, $s0
label_0x701808:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701808: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070180c: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x00701810: j 0x6defa8
    sp = sp + 0x20;                                             // 0x00701814: addiu $sp, $sp, 0x20
label_0x701818:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701818: ld $ra, 0x10($sp)
label_0x70181c:
    s0 = *(int64_t*)(sp);                                       // 0x0070181c: ld $s0, 0($sp)
    return;                                                     // 0x00701820: jr $ra
    sp = sp + 0x20;                                             // 0x00701824: addiu $sp, $sp, 0x20
}