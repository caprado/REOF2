void func_00705920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00705920: addiu $sp, $sp, -0x20
    a2 = 0;                                                     // 0x00705924: move $a2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x00705928: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070592c: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00705930: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00705934: move $s1, $a1
    a0 = s0 + 0x24;                                             // 0x00705938: addiu $a0, $s0, 0x24
    a3 = 0;                                                     // 0x0070593c: move $a3, $zero
    a1 = 0;                                                     // 0x00705940: move $a1, $zero
    t0 = 0;                                                     // 0x00705944: move $t0, $zero
    t1 = 0;                                                     // 0x00705948: move $t1, $zero
    t2 = 0;                                                     // 0x0070594c: move $t2, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00705950: sd $ra, 0x10($sp)
    func_007138a8();  // 7138a8                                 // 0x00705954: jal 0x7138a8
    t3 = 0;                                                     // 0x00705958: move $t3, $zero
    a0 = s0;                                                    // 0x0070595c: move $a0, $s0
    a1 = s1;                                                    // 0x00705960: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00705964: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00705968: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070596c: ld $ra, 0x10($sp)
    return func_00713de8();  // Tail call                       // 0x00705970: j 0x713de8
    sp = sp + 0x20;                                             // 0x00705974: addiu $sp, $sp, 0x20
}