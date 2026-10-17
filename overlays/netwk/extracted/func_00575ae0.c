void func_00575ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00575ae0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00575ae4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00575ae8: sq $s0, 0($sp)
    v1 = g_0024b354;  // Global at 0x0024b354 (gp-0x5d9c)       // 0x00575aec: lbu $v1, -0x5d9c($gp)
    if (v1 != 0) goto label_0x575b10;                           // 0x00575af0: bnez $v1, 0x575b10
    s0 = a0;                                                    // 0x00575af4: move $s0, $a0
    func_0057fc80();  // 57fc80                                 // 0x00575af8: jal 0x57fc80
    /* nop */                                                   // 0x00575afc: nop 
    v1 = 1;                                                     // 0x00575b00: addiu $v1, $zero, 1
    g_0024b34c = s0;  // Global at 0x0024b34c (gp-0x5da4)       // 0x00575b04: sw $s0, -0x5da4($gp)
    g_0024b354 = v1;  // Global at 0x0024b354 (gp-0x5d9c)       // 0x00575b08: sb $v1, -0x5d9c($gp)
    g_0024b348 = 0;  // Global at 0x0024b348 (gp-0x5da8)        // 0x00575b0c: sw $zero, -0x5da8($gp)
label_0x575b10:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00575b10: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00575b14: lq $s0, 0($sp)
    return;                                                     // 0x00575b18: jr $ra
    sp = sp + 0x20;                                             // 0x00575b1c: addiu $sp, $sp, 0x20
}