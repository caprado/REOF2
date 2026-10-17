void func_00576f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00576f70: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x00576f74: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00576f78: sd $ra, 0($sp)
    v1 = 0x35;                                                  // 0x00576f7c: addiu $v1, $zero, 0x35
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00576f80: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x576f9c;                          // 0x00576f84: beq $a0, $v1, 0x576f9c
    v1 = 3;                                                     // 0x00576f88: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x576f9c;                          // 0x00576f8c: beq $a0, $v1, 0x576f9c
    /* nop */                                                   // 0x00576f90: nop 
    goto label_0x576fb4;                                        // 0x00576f94: b 0x576fb4
    ra = *(int64_t*)(sp);                                       // 0x00576f98: ld $ra, 0($sp)
label_0x576f9c:
    a0 = 0x1a;                                                  // 0x00576f9c: addiu $a0, $zero, 0x1a
    a2 = 0;                                                     // 0x00576fa0: move $a2, $zero
    a3 = 0x14;                                                  // 0x00576fa4: addiu $a3, $zero, 0x14
    func_0056b150();  // 56b150                                 // 0x00576fa8: jal 0x56b150
    t0 = 1;                                                     // 0x00576fac: addiu $t0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x00576fb0: ld $ra, 0($sp)
label_0x576fb4:
    return;                                                     // 0x00576fb4: jr $ra
    sp = sp + 0x10;                                             // 0x00576fb8: addiu $sp, $sp, 0x10
}