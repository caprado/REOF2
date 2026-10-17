void func_006bdeb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bdeb8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bdebc: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bdec0: sd $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006bdec4: move $s1, $a1
    s0 = a0;                                                    // 0x006bdec8: move $s0, $a0
    if (s0 == 0) goto label_0x6bdee0;                           // 0x006bdecc: beqz $s0, 0x6bdee0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bded0: sd $ra, 0x30($sp)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006bded4: lw $v0, 0x10($s0)
    if (v0 != 0) goto label_0x6bdee8;                           // 0x006bded8: bnez $v0, 0x6bdee8
    /* nop */                                                   // 0x006bdedc: nop 
label_0x6bdee0:
    goto label_0x6bdf4c;                                        // 0x006bdee0: b 0x6bdf4c
    v0 = 0;                                                     // 0x006bdee4: move $v0, $zero
label_0x6bdee8:
    if (s1 != 0) { v0 = *(int32_t*)(s1); goto label_0x6bdf08; } // 0x006bdee8: bnezl $s1, 0x6bdf08
    /* (delay slot executed only when the branch above is taken) */  // 0x006bdeec: lw $v0, 0($s1)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006bdef0: lw $a1, 0xc($s0)
    a0 = 0;                                                     // 0x006bdef4: move $a0, $zero
    func_006bf1f8();  // 6bf1f8                                 // 0x006bdef8: jal 0x6bf1f8
    a2 = 6;                                                     // 0x006bdefc: addiu $a2, $zero, 6
    goto label_0x6bdf50;                                        // 0x006bdf00: b 0x6bdf50
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bdf04: ld $ra, 0x30($sp)
label_0x6bdf08:
    a0 = sp;                                                    // 0x006bdf08: move $a0, $sp
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006bdf0c: lw $a2, 0xc($s0)
    a1 = 0;                                                     // 0x006bdf10: move $a1, $zero
    *(uint32_t*)(sp) = v0;                                      // 0x006bdf14: sw $v0, 0($sp)
    a3 = 6;                                                     // 0x006bdf18: addiu $a3, $zero, 6
    func_006bf050();  // 6bf050                                 // 0x006bdf1c: jal 0x6bf050
    t0 = 0;                                                     // 0x006bdf20: move $t0, $zero
    a0 = *(int32_t*)(sp);                                       // 0x006bdf24: lw $a0, 0($sp)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x006bdf28: lw $a1, 0x10($s0)
    func_00107ab8();  // 107ab8                                 // 0x006bdf2c: jal 0x107ab8
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006bdf30: lw $a2, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006bdf34: lw $v0, 0xc($s0)
    v1 = *(int32_t*)(sp);                                       // 0x006bdf38: lw $v1, 0($sp)
    v1 = v1 + v0;                                               // 0x006bdf3c: addu $v1, $v1, $v0
    *(uint32_t*)(s1) = v1;                                      // 0x006bdf40: sw $v1, 0($s1)
    *(uint32_t*)(sp) = v1;                                      // 0x006bdf44: sw $v1, 0($sp)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006bdf48: lw $v0, 0xc($s0)
label_0x6bdf4c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bdf4c: ld $ra, 0x30($sp)
label_0x6bdf50:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bdf50: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bdf54: ld $s0, 0x10($sp)
    return;                                                     // 0x006bdf58: jr $ra
    sp = sp + 0x40;                                             // 0x006bdf5c: addiu $sp, $sp, 0x40
}