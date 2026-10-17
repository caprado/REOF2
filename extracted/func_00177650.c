void func_00177650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00177650: addiu $sp, $sp, -0x20
    a2 = 3;                                                     // 0x00177654: addiu $a2, $zero, 3
    *(uint64_t*)(sp) = s0;                                      // 0x00177658: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0017765c: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00177660: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00177664: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00177668: sd $ra, 0x10($sp)
    func_001777d0();  // 1777d0                                 // 0x0017766c: jal 0x1777d0
    a1 = 2;                                                     // 0x00177670: addiu $a1, $zero, 2
    a0 = s1;                                                    // 0x00177674: move $a0, $s1
    a1 = 3;                                                     // 0x00177678: addiu $a1, $zero, 3
    func_00177710();  // 177710                                 // 0x0017767c: jal 0x177710
    a2 = 4;                                                     // 0x00177680: addiu $a2, $zero, 4
    a0 = s1;                                                    // 0x00177684: move $a0, $s1
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x00177688: lw $v0, 0x14($s0)
    a1 = 4;                                                     // 0x0017768c: addiu $a1, $zero, 4
    if (v0 == 0) goto label_0x1776d0;                           // 0x00177690: beqz $v0, 0x1776d0
    a2 = 5;                                                     // 0x00177694: addiu $a2, $zero, 5
    func_001777d0();  // 1777d0                                 // 0x00177698: jal 0x1777d0
    /* nop */                                                   // 0x0017769c: nop 
    a0 = s1;                                                    // 0x001776a0: move $a0, $s1
    a1 = 5;                                                     // 0x001776a4: addiu $a1, $zero, 5
    func_00177710();  // 177710                                 // 0x001776a8: jal 0x177710
    a2 = 6;                                                     // 0x001776ac: addiu $a2, $zero, 6
    a0 = s1;                                                    // 0x001776b0: move $a0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x001776b4: ld $s0, 0($sp)
    a1 = 6;                                                     // 0x001776b8: addiu $a1, $zero, 6
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001776bc: ld $s1, 8($sp)
    a2 = 7;                                                     // 0x001776c0: addiu $a2, $zero, 7
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001776c4: ld $ra, 0x10($sp)
    return func_001777d0();  // Tail call                       // 0x001776c8: j 0x1777d0
    sp = sp + 0x20;                                             // 0x001776cc: addiu $sp, $sp, 0x20
label_0x1776d0:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001776d0: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001776d4: ld $s0, 0($sp)
    a1 = 4;                                                     // 0x001776d8: addiu $a1, $zero, 4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001776dc: ld $ra, 0x10($sp)
    a2 = 7;                                                     // 0x001776e0: addiu $a2, $zero, 7
    return func_001777d0();  // Tail call                       // 0x001776e4: j 0x1777d0
    sp = sp + 0x20;                                             // 0x001776e8: addiu $sp, $sp, 0x20
}