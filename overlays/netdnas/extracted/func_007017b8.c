void func_007017b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007017b8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x007017bc: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007017c0: sd $ra, 0x40($sp)
    func_006e0128();  // 6e0128                                 // 0x007017c4: jal 0x6e0128
    a0 = 0x1c;                                                  // 0x007017c8: addiu $a0, $zero, 0x1c
    s0 = v0;                                                    // 0x007017cc: move $s0, $v0
    if (s0 != 0) { v0 = 1; goto label_0x701800; }               // 0x007017d0: bnezl $s0, 0x701800
    /* (delay slot executed only when the branch above is taken) */  // 0x007017d4: addiu $v0, $zero, 1
    v0 = 0x52;                                                  // 0x007017d8: addiu $v0, $zero, 0x52
    a0 = 0xd;                                                   // 0x007017dc: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007017e0: sw $v0, 0x2c($sp)
    a1 = 0xd5;                                                  // 0x007017e4: addiu $a1, $zero, 0xd5
    a2 = 0x21;                                                  // 0x007017e8: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x007017ec: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x007017f0: jal 0x6d2f80
    t0 = 0;                                                     // 0x007017f4: move $t0, $zero
label_0x7017f8:
    goto label_0x701840;                                        // 0x007017f8: b 0x701840
    v0 = 0;                                                     // 0x007017fc: move $v0, $zero
label_0x701800:
    *(uint32_t*)(s0) = 0;                                       // 0x00701800: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x00701804: sw $zero, 0x10($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x00701808: sw $zero, 0x18($s0)
    func_006ff0f8();  // 6ff0f8                                 // 0x0070180c: jal 0x6ff0f8
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x00701810: sw $v0, 0x14($s0)
    if (v0 == 0) goto label_0x7017f8;                           // 0x00701814: beqz $v0, 0x7017f8
    *(uint32_t*)((s0) + 4) = v0;                                // 0x00701818: sw $v0, 4($s0)
    func_006fe808();  // 6fe808                                 // 0x0070181c: jal 0x6fe808
    /* nop */                                                   // 0x00701820: nop 
    if (v0 == 0) goto label_0x7017f8;                           // 0x00701824: beqz $v0, 0x7017f8
    *(uint32_t*)((s0) + 8) = v0;                                // 0x00701828: sw $v0, 8($s0)
    func_006bf6f8();  // 6bf6f8                                 // 0x0070182c: jal 0x6bf6f8
    a0 = 3;                                                     // 0x00701830: addiu $a0, $zero, 3
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x00701834: sw $v0, 0xc($s0)
    if (v0 == 0) s0 = 0;                                        // 0x00701838: movz $s0, $zero, $v0
    v0 = s0;                                                    // 0x0070183c: move $v0, $s0
label_0x701840:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00701840: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00701844: ld $s0, 0x30($sp)
    return;                                                     // 0x00701848: jr $ra
    sp = sp + 0x50;                                             // 0x0070184c: addiu $sp, $sp, 0x50
}