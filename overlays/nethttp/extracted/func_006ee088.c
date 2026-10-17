void func_006ee088() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ee088: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ee08c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ee090: sd $ra, 0x10($sp)
    func_006ee0d8();  // 6ee0d8                                 // 0x006ee094: jal 0x6ee0d8
    s0 = a0;                                                    // 0x006ee098: move $s0, $a0
    a1 = v0;                                                    // 0x006ee09c: move $a1, $v0
    if (a1 <= 0) goto label_0x6ee0c8;                           // 0x006ee0a0: blez $a1, 0x6ee0c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ee0a4: ld $ra, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006ee0a8: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x006ee0ac: lw $v0, 0x48($v1)
    v0 = v0 + a1;                                               // 0x006ee0b0: addu $v0, $v0, $a1
    *(uint32_t*)((v1) + 0x48) = v0;                             // 0x006ee0b4: sw $v0, 0x48($v1)
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x006ee0b8: lw $a0, 0x50($s0)
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006ee0bc: lw $v0, 0x54($a0)
    v0 = v0 - a1;                                               // 0x006ee0c0: subu $v0, $v0, $a1
    *(uint32_t*)((a0) + 0x54) = v0;                             // 0x006ee0c4: sw $v0, 0x54($a0)
label_0x6ee0c8:
    v0 = a1;                                                    // 0x006ee0c8: move $v0, $a1
    s0 = *(int64_t*)(sp);                                       // 0x006ee0cc: ld $s0, 0($sp)
    return;                                                     // 0x006ee0d0: jr $ra
    sp = sp + 0x20;                                             // 0x006ee0d4: addiu $sp, $sp, 0x20
}