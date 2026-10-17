void func_006edb40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006edb40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006edb44: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006edb48: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006edb4c: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006edb50: sd $ra, 0x20($sp)
    if (s1 != 0) goto label_0x6edb6c;                           // 0x006edb54: bnez $s1, 0x6edb6c
    s0 = a0;                                                    // 0x006edb58: move $s0, $a0
    a0 = 0x14;                                                  // 0x006edb5c: addiu $a0, $zero, 0x14
    a1 = 0xab;                                                  // 0x006edb60: addiu $a1, $zero, 0xab
    goto label_0x6edb94;                                        // 0x006edb64: b 0x6edb94
    a2 = 0x23;                                                  // 0x006edb68: addiu $a2, $zero, 0x23
label_0x6edb6c:
    v0 = *(int32_t*)((s0) + 0xa0);                              // 0x006edb6c: lw $v0, 0xa0($s0)
    if (v0 != 0) goto label_0x6edbac;                           // 0x006edb70: bnez $v0, 0x6edbac
    a0 = v0;                                                    // 0x006edb74: move $a0, $v0
    func_006eb898();  // 6eb898                                 // 0x006edb78: jal 0x6eb898
    /* nop */                                                   // 0x006edb7c: nop 
    if (v0 != 0) { *(uint32_t*)((s0) + 0xa0) = v0; goto label_0x6edba8; }  // 0x006edb80: bnezl $v0, 0x6edba8
    /* (delay slot executed only when the branch above is taken) */  // 0x006edb84: sw $v0, 0xa0($s0)
    a0 = 0x14;                                                  // 0x006edb88: addiu $a0, $zero, 0x14
    a1 = 0xab;                                                  // 0x006edb8c: addiu $a1, $zero, 0xab
    a2 = 0x21;                                                  // 0x006edb90: addiu $a2, $zero, 0x21
label_0x6edb94:
    a3 = 0;                                                     // 0x006edb94: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006edb98: jal 0x6d3230
    t0 = 0;                                                     // 0x006edb9c: move $t0, $zero
    goto label_0x6edbb4;                                        // 0x006edba0: b 0x6edbb4
    v0 = 0;                                                     // 0x006edba4: move $v0, $zero
label_0x6edba8:
    a0 = v0;                                                    // 0x006edba8: move $a0, $v0
label_0x6edbac:
    func_006edbc8();  // 6edbc8                                 // 0x006edbac: jal 0x6edbc8
    a1 = s1;                                                    // 0x006edbb0: move $a1, $s1
label_0x6edbb4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006edbb4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006edbb8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006edbbc: ld $s0, 0($sp)
    return;                                                     // 0x006edbc0: jr $ra
    sp = sp + 0x30;                                             // 0x006edbc4: addiu $sp, $sp, 0x30
}