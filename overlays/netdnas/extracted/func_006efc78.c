void func_006efc78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006efc78: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006efc7c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006efc80: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006efc84: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006efc88: lw $v0, 0x3c($s0)
    v1 = *(int32_t*)((s0) + 0x44);                              // 0x006efc8c: lw $v1, 0x44($s0)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x006efc90: lw $a1, 4($v0)
    a2 = *(int32_t*)((s0) + 0x40);                              // 0x006efc94: lw $a2, 0x40($s0)
    func_006ef630();  // 6ef630                                 // 0x006efc98: jal 0x6ef630
    a1 = a1 + v1;                                               // 0x006efc9c: addu $a1, $a1, $v1
    a0 = v0;                                                    // 0x006efca0: move $a0, $v0
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x006efca4: lw $v0, 0x40($s0)
    if (a0 != v0) goto label_0x6efcb8;                          // 0x006efca8: bne $a0, $v0, 0x6efcb8
    /* nop */                                                   // 0x006efcac: nop 
    goto label_0x6efcdc;                                        // 0x006efcb0: b 0x6efcdc
    v0 = 1;                                                     // 0x006efcb4: addiu $v0, $zero, 1
label_0x6efcb8:
    if (a0 >= 0) { v1 = *(int32_t*)((s0) + 0x44); goto label_0x6efcc8; }  // 0x006efcb8: bgezl $a0, 0x6efcc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006efcbc: lw $v1, 0x44($s0)
    goto label_0x6efcdc;                                        // 0x006efcc0: b 0x6efcdc
    v0 = -1;                                                    // 0x006efcc4: addiu $v0, $zero, -1
label_0x6efcc8:
    v0 = v0 - a0;                                               // 0x006efcc8: subu $v0, $v0, $a0
    *(uint32_t*)((s0) + 0x40) = v0;                             // 0x006efccc: sw $v0, 0x40($s0)
    v1 = v1 + a0;                                               // 0x006efcd0: addu $v1, $v1, $a0
    v0 = 0;                                                     // 0x006efcd4: move $v0, $zero
    *(uint32_t*)((s0) + 0x44) = v1;                             // 0x006efcd8: sw $v1, 0x44($s0)
label_0x6efcdc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006efcdc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006efce0: ld $s0, 0($sp)
    return;                                                     // 0x006efce4: jr $ra
    sp = sp + 0x20;                                             // 0x006efce8: addiu $sp, $sp, 0x20
}