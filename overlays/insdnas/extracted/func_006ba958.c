void func_006ba958() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ba958: addiu $sp, $sp, -0x20
    t0 = a1;                                                    // 0x006ba95c: move $t0, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ba960: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006ba964: move $s0, $a0
    t1 = a2;                                                    // 0x006ba968: move $t1, $a2
    a2 = sp + 8;                                                // 0x006ba96c: addiu $a2, $sp, 8
    a1 = sp + 4;                                                // 0x006ba970: addiu $a1, $sp, 4
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006ba974: sd $ra, 0x18($sp)
    func_006bb1c8();  // 6bb1c8                                 // 0x006ba978: jal 0x6bb1c8
    a0 = sp;                                                    // 0x006ba97c: move $a0, $sp
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6ba9a8; }  // 0x006ba980: bnezl $v0, 0x6ba9a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba984: ld $s0, 0x10($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006ba988: lw $v1, 4($sp)
    if (v1 != s0) { v0 = 0x801; goto label_0x6ba9a4; }          // 0x006ba98c: bnel $v1, $s0, 0x6ba9a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba990: addiu $v0, $zero, 0x801
    v1 = *(int32_t*)(sp);                                       // 0x006ba994: lw $v1, 0($sp)
    if (v1 != 0) goto label_0x6ba9a8;                           // 0x006ba998: bnez $v1, 0x6ba9a8
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ba99c: ld $s0, 0x10($sp)
    v0 = 0x801;                                                 // 0x006ba9a0: addiu $v0, $zero, 0x801
label_0x6ba9a4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ba9a4: ld $s0, 0x10($sp)
label_0x6ba9a8:
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006ba9a8: ld $ra, 0x18($sp)
    return;                                                     // 0x006ba9ac: jr $ra
    sp = sp + 0x20;                                             // 0x006ba9b0: addiu $sp, $sp, 0x20
}