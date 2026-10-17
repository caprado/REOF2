void func_006cd958() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cd958: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006cd95c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006cd960: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006cd964: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cd968: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006cd96c: move $s0, $a1
    *(uint32_t*)(sp) = 0;                                       // 0x006cd970: sw $zero, 0($sp)
    if (s0 == 0) goto label_0x6cda24;                           // 0x006cd974: beqz $s0, 0x6cda24
    v0 = 0x2721;                                                // 0x006cd978: addiu $v0, $zero, 0x2721
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd97c: lw $v0, 0x1c($s1)
    if (v0 == 0) goto label_0x6cda24;                           // 0x006cd980: beqz $v0, 0x6cda24
    v0 = 0x2722;                                                // 0x006cd984: addiu $v0, $zero, 0x2722
    func_006df5a8();  // 6df5a8                                 // 0x006cd988: jal 0x6df5a8
    /* nop */                                                   // 0x006cd98c: nop 
    t0 = v0;                                                    // 0x006cd990: move $t0, $v0
    a0 = s0;                                                    // 0x006cd994: move $a0, $s0
    a1 = 1;                                                     // 0x006cd998: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006cd99c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006cd9a0: move $a3, $zero
    t1 = 0;                                                     // 0x006cd9a4: move $t1, $zero
    func_006de370();  // 6de370                                 // 0x006cd9a8: jal 0x6de370
    t2 = 0;                                                     // 0x006cd9ac: move $t2, $zero
    if (v0 != 0) goto label_0x6cda28;                           // 0x006cd9b0: bnez $v0, 0x6cda28
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd9b4: ld $ra, 0x30($sp)
    a0 = s0;                                                    // 0x006cd9b8: move $a0, $s0
    a1 = 0x10;                                                  // 0x006cd9bc: addiu $a1, $zero, 0x10
    a2 = 0x1001;                                                // 0x006cd9c0: addiu $a2, $zero, 0x1001
    a3 = sp;                                                    // 0x006cd9c4: move $a3, $sp
    t0 = sp | 4;                                                // 0x006cd9c8: ori $t0, $sp, 4
    func_006de5b0();  // 6de5b0                                 // 0x006cd9cc: jal 0x6de5b0
    t1 = 0;                                                     // 0x006cd9d0: move $t1, $zero
    if (v0 != 0) goto label_0x6cda28;                           // 0x006cd9d4: bnez $v0, 0x6cda28
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd9d8: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006cd9dc: lw $v0, 4($sp)
    if (v0 != 0) { v1 = *(int32_t*)((v0) + 0x10); goto label_0x6cd9f0; }  // 0x006cd9e0: bnezl $v0, 0x6cd9f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd9e4: lw $v1, 0x10($v0)
    goto label_0x6cda28;                                        // 0x006cd9e8: b 0x6cda28
    v0 = 0x2718;                                                // 0x006cd9ec: addiu $v0, $zero, 0x2718
label_0x6cd9f0:
    v0 = 1;                                                     // 0x006cd9f0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6cda24;                          // 0x006cd9f4: bne $v1, $v0, 0x6cda24
    v0 = 0x271b;                                                // 0x006cd9f8: addiu $v0, $zero, 0x271b
    func_006dc5c0();  // 6dc5c0                                 // 0x006cd9fc: jal 0x6dc5c0
    /* nop */                                                   // 0x006cda00: nop 
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cda04: lw $a0, 0x1c($s1)
    a1 = v0;                                                    // 0x006cda08: move $a1, $v0
    a2 = s0;                                                    // 0x006cda0c: move $a2, $s0
    a3 = 0;                                                     // 0x006cda10: move $a3, $zero
    func_006dc2f0();  // 6dc2f0                                 // 0x006cda14: jal 0x6dc2f0
    t0 = 0;                                                     // 0x006cda18: move $t0, $zero
    goto label_0x6cda28;                                        // 0x006cda1c: b 0x6cda28
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cda20: ld $ra, 0x30($sp)
label_0x6cda24:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cda24: ld $ra, 0x30($sp)
label_0x6cda28:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006cda28: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cda2c: ld $s0, 0x10($sp)
    return;                                                     // 0x006cda30: jr $ra
    sp = sp + 0x40;                                             // 0x006cda34: addiu $sp, $sp, 0x40
}