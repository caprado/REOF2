void func_007128a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007128a8: addiu $sp, $sp, -0x20
    a2 = 0x74 << 16;                                            // 0x007128ac: lui $a2, 0x74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007128b0: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x007128b4: move $s0, $a0
    a2 = 0x007467c0;  // a2 + 0x67c0                            // 0x007128b8: addiu $a2, $a2, 0x67c0
    a0 = a1;                                                    // 0x007128bc: move $a0, $a1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x007128c0: sd $ra, 0x18($sp)
    func_0070b5b8();  // 70b5b8                                 // 0x007128c4: jal 0x70b5b8
    a1 = sp;                                                    // 0x007128c8: move $a1, $sp
    if (v0 != 0) goto label_0x7128f4;                           // 0x007128cc: bnez $v0, 0x7128f4
    a1 = 8;                                                     // 0x007128d0: addiu $a1, $zero, 8
    a0 = *(int32_t*)(sp);                                       // 0x007128d4: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x007128d8: lw $v1, 4($a0)
    if (v1 == a1) { v1 = *(int32_t*)(a0); goto label_0x7128f0; }  // 0x007128dc: beql $v1, $a1, 0x7128f0
    /* (delay slot executed only when the branch above is taken) */  // 0x007128e0: lw $v1, 0($a0)
    goto label_0x7128f4;                                        // 0x007128e4: b 0x7128f4
    v0 = 0x21e;                                                 // 0x007128e8: addiu $v0, $zero, 0x21e
    /* nop */                                                   // 0x007128ec: nop 
label_0x7128f0:
    *(uint32_t*)(s0) = v1;                                      // 0x007128f0: sw $v1, 0($s0)
label_0x7128f4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007128f4: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x007128f8: ld $ra, 0x18($sp)
    return;                                                     // 0x007128fc: jr $ra
    sp = sp + 0x20;                                             // 0x00712900: addiu $sp, $sp, 0x20
}