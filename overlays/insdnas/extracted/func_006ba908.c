void func_006ba908() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ba908: addiu $sp, $sp, -0x20
    v0 = t1;                                                    // 0x006ba90c: move $v0, $t1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ba910: sd $s0, 0x10($sp)
    s0 = t0;                                                    // 0x006ba914: move $s0, $t0
    t3 = t2;                                                    // 0x006ba918: move $t3, $t2
    t2 = v0;                                                    // 0x006ba91c: move $t2, $v0
    t1 = sp;                                                    // 0x006ba920: move $t1, $sp
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006ba924: sd $ra, 0x18($sp)
    func_006ba9b8();  // 6ba9b8                                 // 0x006ba928: jal 0x6ba9b8
    t0 = 0;                                                     // 0x006ba92c: move $t0, $zero
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6ba948; }  // 0x006ba930: bnezl $v0, 0x6ba948
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba934: ld $s0, 0x10($sp)
    if (s0 == 0) goto label_0x6ba944;                           // 0x006ba938: beqz $s0, 0x6ba944
    v1 = *(int32_t*)(sp);                                       // 0x006ba93c: lw $v1, 0($sp)
    *(uint32_t*)(s0) = v1;                                      // 0x006ba940: sw $v1, 0($s0)
label_0x6ba944:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ba944: ld $s0, 0x10($sp)
label_0x6ba948:
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006ba948: ld $ra, 0x18($sp)
    return;                                                     // 0x006ba94c: jr $ra
    sp = sp + 0x20;                                             // 0x006ba950: addiu $sp, $sp, 0x20
}