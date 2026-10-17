void func_006c3f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c3f80: addiu $sp, $sp, -0x10
    t2 = a1;                                                    // 0x006c3f84: move $t2, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x006c3f88: sd $ra, 0($sp)
    v1 = *(uint8_t*)(a3);                                       // 0x006c3f8c: lbu $v1, 0($a3)
    if (v1 == 0) goto label_0x6c3fe4;                           // 0x006c3f90: beqz $v1, 0x6c3fe4
    t0 = a2;                                                    // 0x006c3f94: move $t0, $a2
    a2 = *(int32_t*)((a3) + 0x94);                              // 0x006c3f98: lw $a2, 0x94($a3)
    if (a2 == 0) goto label_0x6c3fe4;                           // 0x006c3f9c: beqz $a2, 0x6c3fe4
    /* nop */                                                   // 0x006c3fa0: nop 
    a0 = *(uint8_t*)((a2) + 1);                                 // 0x006c3fa4: lbu $a0, 1($a2)
    v1 = 0xff;                                                  // 0x006c3fa8: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6c3fe4;                          // 0x006c3fac: beq $a0, $v1, 0x6c3fe4
    /* nop */                                                   // 0x006c3fb0: nop 
    v0 = *(uint8_t*)((a3) + 0x4d);                              // 0x006c3fb4: lbu $v0, 0x4d($a3)
    v1 = *(uint8_t*)((a2) + 2);                                 // 0x006c3fb8: lbu $v1, 2($a2)
    if (v0 != 0) goto label_0x6c3fd8;                           // 0x006c3fbc: bnez $v0, 0x6c3fd8
    a1 = *(uint8_t*)(a2);                                       // 0x006c3fc0: lbu $a1, 0($a2)
    a2 = v1 + 1;                                                // 0x006c3fc4: addiu $a2, $v1, 1
    func_006b68f0();  // 6b68f0                                 // 0x006c3fc8: jal 0x6b68f0
    a3 = t2;                                                    // 0x006c3fcc: move $a3, $t2
    goto label_0x6c3fe8;                                        // 0x006c3fd0: b 0x6c3fe8
    ra = *(int64_t*)(sp);                                       // 0x006c3fd4: ld $ra, 0($sp)
label_0x6c3fd8:
    a2 = v1 + 1;                                                // 0x006c3fd8: addiu $a2, $v1, 1
    func_006c3e60();  // 6c3e60                                 // 0x006c3fdc: jal 0x6c3e60
    a3 = t2;                                                    // 0x006c3fe0: move $a3, $t2
label_0x6c3fe4:
    ra = *(int64_t*)(sp);                                       // 0x006c3fe4: ld $ra, 0($sp)
label_0x6c3fe8:
    return;                                                     // 0x006c3fe8: jr $ra
    sp = sp + 0x10;                                             // 0x006c3fec: addiu $sp, $sp, 0x10
}