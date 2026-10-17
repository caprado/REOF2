void func_006d7070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d7070: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d7074: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d7078: sd $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006d707c: move $s2, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d7080: sd $s0, 0x10($sp)
    s1 = 0;                                                     // 0x006d7084: move $s1, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d7088: sd $ra, 0x60($sp)
    s0 = a1;                                                    // 0x006d708c: move $s0, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d7090: sd $s4, 0x50($sp)
    if (s2 == 0) goto label_0x6d70bc;                           // 0x006d7094: beqz $s2, 0x6d70bc
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d7098: sd $s3, 0x40($sp)
    s3 = 0x74 << 16;                                            // 0x006d709c: lui $s3, 0x74
    v0 = g_00742490;  // Global at 0x00742490                   // 0x006d70a0: lw $v0, 0x2490($s3)
    if (v0 != 0) goto label_0x6d70c4;                           // 0x006d70a4: bnez $v0, 0x6d70c4
    /* nop */                                                   // 0x006d70a8: nop 
    func_006d6db0();  // 6d6db0                                 // 0x006d70ac: jal 0x6d6db0
    /* nop */                                                   // 0x006d70b0: nop 
    if (v0 != 0) goto label_0x6d70c4;                           // 0x006d70b4: bnez $v0, 0x6d70c4
    /* nop */                                                   // 0x006d70b8: nop 
label_0x6d70bc:
    goto label_0x6d7128;                                        // 0x006d70bc: b 0x6d7128
    v0 = 0;                                                     // 0x006d70c0: move $v0, $zero
label_0x6d70c4:
    v0 = 0xffff << 16;                                          // 0x006d70c4: lui $v0, 0xffff
    s4 = s0 & 0x8000;                                           // 0x006d70c8: andi $s4, $s0, 0x8000
    v0 = 0xffff7fff;  // v0 | 0x7fff                            // 0x006d70cc: ori $v0, $v0, 0x7fff
    *(uint32_t*)((sp) + 8) = s2;                                // 0x006d70d0: sw $s2, 8($sp)
    s0 = s0 & v0;                                               // 0x006d70d4: and $s0, $s0, $v0
    *(uint32_t*)(sp) = s0;                                      // 0x006d70d8: sw $s0, 0($sp)
    /* nop */                                                   // 0x006d70dc: nop 
label_0x6d70e0:
    a0 = *(int32_t*)((s3) + 0x2490);                            // 0x006d70e0: lw $a0, 0x2490($s3)
    func_006d5aa0();  // 6d5aa0                                 // 0x006d70e4: jal 0x6d5aa0
    a1 = sp;                                                    // 0x006d70e8: move $a1, $sp
    v1 = v0;                                                    // 0x006d70ec: move $v1, $v0
    if (v1 == 0) goto label_0x6d7128;                           // 0x006d70f0: beqz $v1, 0x6d7128
    v0 = 0;                                                     // 0x006d70f4: move $v0, $zero
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006d70f8: lw $v0, 4($v1)
    if (v0 == 0) { v0 = *(int32_t*)((v1) + 0xc); goto label_0x6d7128; }  // 0x006d70fc: beqzl $v0, 0x6d7128
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7100: lw $v0, 0xc($v1)
    if (s4 != 0) { v0 = *(int32_t*)((v1) + 0xc); goto label_0x6d7128; }  // 0x006d7104: bnezl $s4, 0x6d7128
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7108: lw $v0, 0xc($v1)
    s1 = s1 + 1;                                                // 0x006d710c: addiu $s1, $s1, 1
    v0 = (s1 < 0xb) ? 1 : 0;                                    // 0x006d7110: slti $v0, $s1, 0xb
    if (v0 == 0) { v0 = 0; goto label_0x6d7128; }               // 0x006d7114: beqzl $v0, 0x6d7128
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7118: move $v0, $zero
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006d711c: lw $v0, 0xc($v1)
    goto label_0x6d70e0;                                        // 0x006d7120: b 0x6d70e0
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006d7124: sw $v0, 8($sp)
label_0x6d7128:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d7128: ld $ra, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d712c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d7130: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d7134: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d7138: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d713c: ld $s0, 0x10($sp)
    return;                                                     // 0x006d7140: jr $ra
    sp = sp + 0x70;                                             // 0x006d7144: addiu $sp, $sp, 0x70
}