void func_006bf6f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bf6f8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bf6fc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bf700: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bf704: sd $ra, 0x10($sp)
    func_006e0128();  // 6e0128                                 // 0x006bf708: jal 0x6e0128
    a0 = 0x18;                                                  // 0x006bf70c: addiu $a0, $zero, 0x18
    v1 = v0;                                                    // 0x006bf710: move $v1, $v0
    if (v1 != 0) { *(uint32_t*)((v1) + 4) = s0; goto label_0x6bf73c; }  // 0x006bf714: bnezl $v1, 0x6bf73c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf718: sw $s0, 4($v1)
    a0 = 0xd;                                                   // 0x006bf71c: addiu $a0, $zero, 0xd
    a1 = 0x74;                                                  // 0x006bf720: addiu $a1, $zero, 0x74
    a2 = 0x21;                                                  // 0x006bf724: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006bf728: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bf72c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bf730: move $t0, $zero
    goto label_0x6bf74c;                                        // 0x006bf734: b 0x6bf74c
    v0 = 0;                                                     // 0x006bf738: move $v0, $zero
label_0x6bf73c:
    v0 = v1;                                                    // 0x006bf73c: move $v0, $v1
    *(uint32_t*)(v1) = 0;                                       // 0x006bf740: sw $zero, 0($v1)
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006bf744: sw $zero, 8($v1)
    *(uint64_t*)((v1) + 0x10) = 0;                              // 0x006bf748: sd $zero, 0x10($v1)
label_0x6bf74c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bf74c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf750: ld $s0, 0($sp)
    return;                                                     // 0x006bf754: jr $ra
    sp = sp + 0x20;                                             // 0x006bf758: addiu $sp, $sp, 0x20
}