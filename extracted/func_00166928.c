void func_00166928() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a3 << 3;                                               // 0x00166928: sll $v0, $a3, 3
    sp = sp + -0x10;                                            // 0x0016692c: addiu $sp, $sp, -0x10
    v0 = v0 - a3;                                               // 0x00166930: subu $v0, $v0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x00166934: sd $s0, 0($sp)
    v0 = v0 << 2;                                               // 0x00166938: sll $v0, $v0, 2
    a1 = 3;                                                     // 0x0016693c: addiu $a1, $zero, 3
    v0 = v0 + a3;                                               // 0x00166940: addu $v0, $v0, $a3
    a2 = 1;                                                     // 0x00166944: addiu $a2, $zero, 1
    v0 = v0 << 2;                                               // 0x00166948: sll $v0, $v0, 2
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0016694c: sd $ra, 8($sp)
    s0 = a0 + v0;                                               // 0x00166950: addu $s0, $a0, $v0
    a0 = s0;                                                    // 0x00166954: move $a0, $s0
    func_00166978();  // 166978                                 // 0x00166958: jal 0x166978
    s0 = s0 + 0x10;                                             // 0x0016695c: addiu $s0, $s0, 0x10
    a0 = s0;                                                    // 0x00166960: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x00166964: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00166968: ld $s0, 0($sp)
    return func_00166998();  // Tail call                       // 0x0016696c: j 0x166998
    sp = sp + 0x10;                                             // 0x00166970: addiu $sp, $sp, 0x10
}