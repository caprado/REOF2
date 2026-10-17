void func_006cda78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cda78: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006cda7c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006cda80: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006cda84: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cda88: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006cda8c: move $s0, $a1
    *(uint32_t*)(sp) = 0;                                       // 0x006cda90: sw $zero, 0($sp)
    if (s0 == 0) goto label_0x6cdb44;                           // 0x006cda94: beqz $s0, 0x6cdb44
    v0 = 0x2721;                                                // 0x006cda98: addiu $v0, $zero, 0x2721
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cda9c: lw $v0, 0x1c($s1)
    if (v0 == 0) goto label_0x6cdb44;                           // 0x006cdaa0: beqz $v0, 0x6cdb44
    v0 = 0x2722;                                                // 0x006cdaa4: addiu $v0, $zero, 0x2722
    func_006df5a8();  // 6df5a8                                 // 0x006cdaa8: jal 0x6df5a8
    /* nop */                                                   // 0x006cdaac: nop 
    t0 = v0;                                                    // 0x006cdab0: move $t0, $v0
    a0 = s0;                                                    // 0x006cdab4: move $a0, $s0
    a1 = 1;                                                     // 0x006cdab8: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006cdabc: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006cdac0: move $a3, $zero
    t1 = 0;                                                     // 0x006cdac4: move $t1, $zero
    func_006de370();  // 6de370                                 // 0x006cdac8: jal 0x6de370
    t2 = 0;                                                     // 0x006cdacc: move $t2, $zero
    if (v0 != 0) goto label_0x6cdb48;                           // 0x006cdad0: bnez $v0, 0x6cdb48
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cdad4: ld $ra, 0x30($sp)
    a0 = s0;                                                    // 0x006cdad8: move $a0, $s0
    a1 = 0x10;                                                  // 0x006cdadc: addiu $a1, $zero, 0x10
    a2 = 0x1001;                                                // 0x006cdae0: addiu $a2, $zero, 0x1001
    a3 = sp;                                                    // 0x006cdae4: move $a3, $sp
    t0 = sp | 4;                                                // 0x006cdae8: ori $t0, $sp, 4
    func_006de5b0();  // 6de5b0                                 // 0x006cdaec: jal 0x6de5b0
    t1 = 0;                                                     // 0x006cdaf0: move $t1, $zero
    if (v0 != 0) goto label_0x6cdb48;                           // 0x006cdaf4: bnez $v0, 0x6cdb48
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cdaf8: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006cdafc: lw $v0, 4($sp)
    if (v0 != 0) { v1 = *(int32_t*)((v0) + 0x10); goto label_0x6cdb10; }  // 0x006cdb00: bnezl $v0, 0x6cdb10
    /* (delay slot executed only when the branch above is taken) */  // 0x006cdb04: lw $v1, 0x10($v0)
    goto label_0x6cdb48;                                        // 0x006cdb08: b 0x6cdb48
    v0 = 0x2718;                                                // 0x006cdb0c: addiu $v0, $zero, 0x2718
label_0x6cdb10:
    v0 = 1;                                                     // 0x006cdb10: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6cdb44;                          // 0x006cdb14: bne $v1, $v0, 0x6cdb44
    v0 = 0x271b;                                                // 0x006cdb18: addiu $v0, $zero, 0x271b
    func_006dc5c0();  // 6dc5c0                                 // 0x006cdb1c: jal 0x6dc5c0
    /* nop */                                                   // 0x006cdb20: nop 
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cdb24: lw $a0, 0x1c($s1)
    a1 = v0;                                                    // 0x006cdb28: move $a1, $v0
    a2 = s0;                                                    // 0x006cdb2c: move $a2, $s0
    a3 = 0;                                                     // 0x006cdb30: move $a3, $zero
    func_006dc2f0();  // 6dc2f0                                 // 0x006cdb34: jal 0x6dc2f0
    t0 = 0;                                                     // 0x006cdb38: move $t0, $zero
    goto label_0x6cdb48;                                        // 0x006cdb3c: b 0x6cdb48
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cdb40: ld $ra, 0x30($sp)
label_0x6cdb44:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cdb44: ld $ra, 0x30($sp)
label_0x6cdb48:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006cdb48: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cdb4c: ld $s0, 0x10($sp)
    return;                                                     // 0x006cdb50: jr $ra
    sp = sp + 0x40;                                             // 0x006cdb54: addiu $sp, $sp, 0x40
}