void func_006b5320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b5320: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b5324: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b5328: sd $ra, 0x10($sp)
    func_006b4d48();  // 6b4d48                                 // 0x006b532c: jal 0x6b4d48
    s0 = a0;                                                    // 0x006b5330: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x13c);                             // 0x006b5334: lw $a0, 0x13c($s0)
    v0 = -1;                                                    // 0x006b5338: addiu $v0, $zero, -1
    if (a0 != v0) goto label_0x6b535c;                          // 0x006b533c: bne $a0, $v0, 0x6b535c
    /* nop */                                                   // 0x006b5340: nop 
    v1 = *(int32_t*)((s0) + 0x5c);                              // 0x006b5344: lw $v1, 0x5c($s0)
    if (v1 != a0) goto label_0x6b535c;                          // 0x006b5348: bne $v1, $a0, 0x6b535c
    /* nop */                                                   // 0x006b534c: nop 
    v0 = *(int32_t*)((s0) + 0x9c);                              // 0x006b5350: lw $v0, 0x9c($s0)
    if (v0 == v1) goto label_0x6b5368;                          // 0x006b5354: beq $v0, $v1, 0x6b5368
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b5358: ld $ra, 0x10($sp)
label_0x6b535c:
    func_006b4818();  // 6b4818                                 // 0x006b535c: jal 0x6b4818
    a0 = s0;                                                    // 0x006b5360: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b5364: ld $ra, 0x10($sp)
label_0x6b5368:
    v0 = 0;                                                     // 0x006b5368: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006b536c: ld $s0, 0($sp)
    return;                                                     // 0x006b5370: jr $ra
    sp = sp + 0x20;                                             // 0x006b5374: addiu $sp, $sp, 0x20
}