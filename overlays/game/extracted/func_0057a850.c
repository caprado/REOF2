void func_0057a850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057a850: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x0057a854: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0057a858: sd $ra, 0($sp)
    v1 = 0x161;                                                 // 0x0057a85c: addiu $v1, $zero, 0x161
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x0057a860: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x57a8c0;                          // 0x0057a864: beq $a0, $v1, 0x57a8c0
    v1 = 0x160;                                                 // 0x0057a868: addiu $v1, $zero, 0x160
    if (a0 == v1) goto label_0x57a8d0;                          // 0x0057a86c: beq $a0, $v1, 0x57a8d0
    /* nop */                                                   // 0x0057a870: nop 
    v1 = 0x15f;                                                 // 0x0057a874: addiu $v1, $zero, 0x15f
    if (a0 == v1) goto label_0x57a8a8;                          // 0x0057a878: beq $a0, $v1, 0x57a8a8
    v1 = 0x15e;                                                 // 0x0057a87c: addiu $v1, $zero, 0x15e
    if (a0 == v1) goto label_0x57a890;                          // 0x0057a880: beq $a0, $v1, 0x57a890
    /* nop */                                                   // 0x0057a884: nop 
    goto label_0x57a8d4;                                        // 0x0057a888: b 0x57a8d4
    ra = *(int64_t*)(sp);                                       // 0x0057a88c: ld $ra, 0($sp)
label_0x57a890:
    a0 = 0x10;                                                  // 0x0057a890: addiu $a0, $zero, 0x10
    a2 = 8;                                                     // 0x0057a894: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x0057a898: jal 0x57d7b0
    a3 = 0;                                                     // 0x0057a89c: move $a3, $zero
    goto label_0x57a8d0;                                        // 0x0057a8a0: b 0x57a8d0
    /* nop */                                                   // 0x0057a8a4: nop 
label_0x57a8a8:
    a0 = 0x24;                                                  // 0x0057a8a8: addiu $a0, $zero, 0x24
    a2 = 3;                                                     // 0x0057a8ac: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x0057a8b0: jal 0x57d7b0
    a3 = 2;                                                     // 0x0057a8b4: addiu $a3, $zero, 2
    goto label_0x57a8d0;                                        // 0x0057a8b8: b 0x57a8d0
    /* nop */                                                   // 0x0057a8bc: nop 
label_0x57a8c0:
    a0 = 4;                                                     // 0x0057a8c0: addiu $a0, $zero, 4
    a2 = 5;                                                     // 0x0057a8c4: addiu $a2, $zero, 5
    func_0057d7b0();  // 57d7b0                                 // 0x0057a8c8: jal 0x57d7b0
    a3 = 0;                                                     // 0x0057a8cc: move $a3, $zero
label_0x57a8d0:
    ra = *(int64_t*)(sp);                                       // 0x0057a8d0: ld $ra, 0($sp)
label_0x57a8d4:
    return;                                                     // 0x0057a8d4: jr $ra
    sp = sp + 0x10;                                             // 0x0057a8d8: addiu $sp, $sp, 0x10
}