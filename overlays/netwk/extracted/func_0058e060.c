void func_0058e060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0058e060: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0058e064: sd $ra, 0($sp)
    v1 = g_0024b39c;  // Global at 0x0024b39c (gp-0x5d54)       // 0x0058e068: lw $v1, -0x5d54($gp)
    if (v1 == 0) goto label_0x58e0a8;                           // 0x0058e06c: beqz $v1, 0x58e0a8
    a0 = 1;                                                     // 0x0058e070: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x58e094;                          // 0x0058e074: bne $v1, $a0, 0x58e094
    /* nop */                                                   // 0x0058e078: nop 
    func_0058d370();  // 58d370                                 // 0x0058e07c: jal 0x58d370
    a0 = 0;                                                     // 0x0058e080: move $a0, $zero
    if (v0 == 0) goto label_0x58e0a8;                           // 0x0058e084: beqz $v0, 0x58e0a8
    /* nop */                                                   // 0x0058e088: nop 
    goto label_0x58e0a8;                                        // 0x0058e08c: b 0x58e0a8
    g_0024b39c = 0;  // Global at 0x0024b39c (gp-0x5d54)        // 0x0058e090: sw $zero, -0x5d54($gp)
label_0x58e094:
    func_0058d370();  // 58d370                                 // 0x0058e094: jal 0x58d370
    /* nop */                                                   // 0x0058e098: nop 
    if (v0 == 0) goto label_0x58e0a8;                           // 0x0058e09c: beqz $v0, 0x58e0a8
    /* nop */                                                   // 0x0058e0a0: nop 
    g_0024b39c = 0;  // Global at 0x0024b39c (gp-0x5d54)        // 0x0058e0a4: sw $zero, -0x5d54($gp)
label_0x58e0a8:
    ra = *(int64_t*)(sp);                                       // 0x0058e0a8: ld $ra, 0($sp)
    return;                                                     // 0x0058e0ac: jr $ra
    sp = sp + 0x10;                                             // 0x0058e0b0: addiu $sp, $sp, 0x10
}