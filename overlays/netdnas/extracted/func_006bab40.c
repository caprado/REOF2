void func_006bab40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bab40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bab44: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006bab48: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006bab4c: sd $s0, 0($sp)
    s0 = s3;                                                    // 0x006bab50: move $s0, $s3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bab54: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006bab58: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bab5c: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006bab60: move $s2, $a0
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006bab64: sd $s4, 0x20($sp)
    s4 = 0x71;                                                  // 0x006bab68: addiu $s4, $zero, 0x71
    goto label_0x6bab7c;                                        // 0x006bab6c: b 0x6bab7c
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006bab70: sd $ra, 0x28($sp)
    /* nop */                                                   // 0x006bab74: nop 
label_0x6bab78:
    s0 = s0 - v0;                                               // 0x006bab78: subu $s0, $s0, $v0
label_0x6bab7c:
    if (s0 <= 0) goto label_0x6babd4;                           // 0x006bab7c: blez $s0, 0x6babd4
    v0 = s3 - s0;                                               // 0x006bab80: subu $v0, $s3, $s0
    a1 = s1;                                                    // 0x006bab84: move $a1, $s1
    a2 = s0;                                                    // 0x006bab88: move $a2, $s0
    func_006ed3f0();  // 6ed3f0                                 // 0x006bab8c: jal 0x6ed3f0
    a0 = s2;                                                    // 0x006bab90: move $a0, $s2
    if (v0 >= 0) goto label_0x6babc8;                           // 0x006bab94: bgez $v0, 0x6babc8
    /* nop */                                                   // 0x006bab98: nop 
    func_001ca4f0();  // 1ca4f0                                 // 0x006bab9c: jal 0x1ca4f0
    /* nop */                                                   // 0x006baba0: nop 
    v1 = *(int32_t*)(v0);                                       // 0x006baba4: lw $v1, 0($v0)
    if (v1 != s4) { v0 = -0x262; goto label_0x6babd4; }         // 0x006baba8: bnel $v1, $s4, 0x6babd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006babac: addiu $v0, $zero, -0x262
    func_001ca4f0();  // 1ca4f0                                 // 0x006babb0: jal 0x1ca4f0
    /* nop */                                                   // 0x006babb4: nop 
    func_006bafa0();  // 6bafa0                                 // 0x006babb8: jal 0x6bafa0
    a0 = *(int32_t*)(v0);                                       // 0x006babbc: lw $a0, 0($v0)
    goto label_0x6babd8;                                        // 0x006babc0: b 0x6babd8
    s0 = *(int64_t*)(sp);                                       // 0x006babc4: ld $s0, 0($sp)
label_0x6babc8:
    if (v0 != 0) goto label_0x6bab78;                           // 0x006babc8: bnez $v0, 0x6bab78
    s1 = s1 + v0;                                               // 0x006babcc: addu $s1, $s1, $v0
    v0 = s3 - s0;                                               // 0x006babd0: subu $v0, $s3, $s0
label_0x6babd4:
    s0 = *(int64_t*)(sp);                                       // 0x006babd4: ld $s0, 0($sp)
label_0x6babd8:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006babd8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006babdc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006babe0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006babe4: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006babe8: ld $ra, 0x28($sp)
    return;                                                     // 0x006babec: jr $ra
    sp = sp + 0x30;                                             // 0x006babf0: addiu $sp, $sp, 0x30
}