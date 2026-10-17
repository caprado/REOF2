void func_006e5450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e5450: addiu $sp, $sp, -0x50
    a3 = 0;                                                     // 0x006e5454: move $a3, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e5458: sd $s2, 0x30($sp)
    a2 = sp;                                                    // 0x006e545c: move $a2, $sp
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e5460: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006e5464: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e5468: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006e546c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e5470: sd $ra, 0x40($sp)
    s0 = -1;                                                    // 0x006e5474: addiu $s0, $zero, -1
    a1 = 0;                                                     // 0x006e5478: move $a1, $zero
    func_006dde40();  // 6dde40                                 // 0x006e547c: jal 0x6dde40
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006e5480: lw $a0, 4($s1)
    if (v0 != 0) goto label_0x6e54b8;                           // 0x006e5484: bnez $v0, 0x6e54b8
    v0 = s0;                                                    // 0x006e5488: move $v0, $s0
    a3 = *(int64_t*)(sp);                                       // 0x006e548c: ld $a3, 0($sp)
    s0 = (int64_t)a3 << 0x20;                                   // 0x006e5490: dsll32 $s0, $a3, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006e5494: dsra32 $s0, $s0, 0
    if (s2 == 0) goto label_0x6e54b4;                           // 0x006e5498: beqz $s2, 0x6e54b4
    a2 = sp;                                                    // 0x006e549c: move $a2, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006e54a0: lw $a0, 4($s1)
    func_006dde40();  // 6dde40                                 // 0x006e54a4: jal 0x6dde40
    a1 = *(int32_t*)(s2);                                       // 0x006e54a8: lw $a1, 0($s2)
    v1 = -1;                                                    // 0x006e54ac: addiu $v1, $zero, -1
    if (v0 != 0) s0 = v1;                                       // 0x006e54b0: movn $s0, $v1, $v0
label_0x6e54b4:
    v0 = s0;                                                    // 0x006e54b4: move $v0, $s0
label_0x6e54b8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e54b8: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e54bc: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e54c0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e54c4: ld $s0, 0x10($sp)
    return;                                                     // 0x006e54c8: jr $ra
    sp = sp + 0x50;                                             // 0x006e54cc: addiu $sp, $sp, 0x50
}