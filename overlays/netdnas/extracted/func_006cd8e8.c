void func_006cd8e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cd8e8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006cd8ec: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006cd8f0: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006cd8f4: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cd8f8: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006cd8fc: move $s0, $a1
    *(uint32_t*)(sp) = 0;                                       // 0x006cd900: sw $zero, 0($sp)
    if (s0 == 0) goto label_0x6cd9b4;                           // 0x006cd904: beqz $s0, 0x6cd9b4
    v0 = 0x2721;                                                // 0x006cd908: addiu $v0, $zero, 0x2721
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd90c: lw $v0, 0x1c($s1)
    if (v0 == 0) goto label_0x6cd9b4;                           // 0x006cd910: beqz $v0, 0x6cd9b4
    v0 = 0x2722;                                                // 0x006cd914: addiu $v0, $zero, 0x2722
    func_006e0778();  // 6e0778                                 // 0x006cd918: jal 0x6e0778
    /* nop */                                                   // 0x006cd91c: nop 
    t0 = v0;                                                    // 0x006cd920: move $t0, $v0
    a0 = s0;                                                    // 0x006cd924: move $a0, $s0
    a1 = 1;                                                     // 0x006cd928: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006cd92c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006cd930: move $a3, $zero
    t1 = 0;                                                     // 0x006cd934: move $t1, $zero
    func_006df540();  // 6df540                                 // 0x006cd938: jal 0x6df540
    t2 = 0;                                                     // 0x006cd93c: move $t2, $zero
    if (v0 != 0) goto label_0x6cd9b8;                           // 0x006cd940: bnez $v0, 0x6cd9b8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd944: ld $ra, 0x30($sp)
    a0 = s0;                                                    // 0x006cd948: move $a0, $s0
    a1 = 0x10;                                                  // 0x006cd94c: addiu $a1, $zero, 0x10
    a2 = 0x1001;                                                // 0x006cd950: addiu $a2, $zero, 0x1001
    a3 = sp;                                                    // 0x006cd954: move $a3, $sp
    t0 = sp | 4;                                                // 0x006cd958: ori $t0, $sp, 4
    func_006df780();  // 6df780                                 // 0x006cd95c: jal 0x6df780
    t1 = 0;                                                     // 0x006cd960: move $t1, $zero
    if (v0 != 0) goto label_0x6cd9b8;                           // 0x006cd964: bnez $v0, 0x6cd9b8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd968: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006cd96c: lw $v0, 4($sp)
    if (v0 != 0) { v1 = *(int32_t*)((v0) + 0x10); goto label_0x6cd980; }  // 0x006cd970: bnezl $v0, 0x6cd980
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd974: lw $v1, 0x10($v0)
    goto label_0x6cd9b8;                                        // 0x006cd978: b 0x6cd9b8
    v0 = 0x2718;                                                // 0x006cd97c: addiu $v0, $zero, 0x2718
label_0x6cd980:
    v0 = 1;                                                     // 0x006cd980: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6cd9b4;                          // 0x006cd984: bne $v1, $v0, 0x6cd9b4
    v0 = 0x271b;                                                // 0x006cd988: addiu $v0, $zero, 0x271b
    func_006dd790();  // 6dd790                                 // 0x006cd98c: jal 0x6dd790
    /* nop */                                                   // 0x006cd990: nop 
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd994: lw $a0, 0x1c($s1)
    a1 = v0;                                                    // 0x006cd998: move $a1, $v0
    a2 = s0;                                                    // 0x006cd99c: move $a2, $s0
    a3 = 0;                                                     // 0x006cd9a0: move $a3, $zero
    func_006dd4c0();  // 6dd4c0                                 // 0x006cd9a4: jal 0x6dd4c0
    t0 = 0;                                                     // 0x006cd9a8: move $t0, $zero
    goto label_0x6cd9b8;                                        // 0x006cd9ac: b 0x6cd9b8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd9b0: ld $ra, 0x30($sp)
label_0x6cd9b4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd9b4: ld $ra, 0x30($sp)
label_0x6cd9b8:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006cd9b8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cd9bc: ld $s0, 0x10($sp)
    return;                                                     // 0x006cd9c0: jr $ra
    sp = sp + 0x40;                                             // 0x006cd9c4: addiu $sp, $sp, 0x40
}