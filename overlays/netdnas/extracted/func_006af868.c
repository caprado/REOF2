void func_006af868() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006af868: addiu $sp, $sp, -0x10
    a1 = 1;                                                     // 0x006af86c: addiu $a1, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006af870: sd $s0, 0($sp)
    s0 = 0x73 << 16;                                            // 0x006af874: lui $s0, 0x73
    s0 = 0x0072ff30;  // s0 + -0xd0                             // 0x006af878: addiu $s0, $s0, -0xd0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006af87c: sd $ra, 8($sp)
    func_006af7b8();  // 6af7b8                                 // 0x006af880: jal 0x6af7b8
    a0 = 0;                                                     // 0x006af884: move $a0, $zero
    a0 = 1 << 16;                                               // 0x006af888: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006af88c: addu $a0, $a0, $s0
    func_00114330();  // 114330                                 // 0x006af890: jal 0x114330
    a0 = *(int32_t*)((a0) + 0x6c4);                             // 0x006af894: lw $a0, 0x6c4($a0)
    a0 = 1 << 16;                                               // 0x006af898: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006af89c: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006af8a0: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006af8a4: lw $a0, 0x6c8($a0)
    at = 1 << 16;                                               // 0x006af8a8: lui $at, 1
    at = at + s0;                                               // 0x006af8ac: addu $at, $at, $s0
    *(uint32_t*)((at) + 0x6f4) = 0;                             // 0x006af8b0: sw $zero, 0x6f4($at)
    a0 = 1 << 16;                                               // 0x006af8b4: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006af8b8: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006af8bc: lw $a0, 0x6c8($a0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006af8c0: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006af8c4: ld $s0, 0($sp)
    return func_00114300();  // Tail call                       // 0x006af8c8: j 0x114300
    sp = sp + 0x10;                                             // 0x006af8cc: addiu $sp, $sp, 0x10
}