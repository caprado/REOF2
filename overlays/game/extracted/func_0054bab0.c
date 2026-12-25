/** @category game/physics @status complete @author caprado */
void func_0054bab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x490;                                           // 0x0054bab0: addiu $sp, $sp, -0x490
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x0054bab4: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0054bab8: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0054babc: sq $s6, 0x60($sp)
    s7 = t2;                                                    // 0x0054bac0: move $s7, $t2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054bac4: sq $s5, 0x50($sp)
    s6 = a3;                                                    // 0x0054bac8: move $s6, $a3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054bacc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0054bad0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054bad4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x0054bad8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054badc: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x0054bae0: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054bae4: sq $s1, 0x10($sp)
    a2 = sp + 0x90;                                             // 0x0054bae8: addiu $a2, $sp, 0x90
    *(vec128_t*)(sp) = s0;                                      // 0x0054baec: sq $s0, 0($sp)
    func_0054b590();  // 54b590                                 // 0x0054baf0: jal 0x54b590
    s2 = 0;                                                     // 0x0054baf4: move $s2, $zero
    s1 = v0;                                                    // 0x0054baf8: move $s1, $v0
    goto label_0x54bb38;                                        // 0x0054bafc: b 0x54bb38
    s0 = 0;                                                     // 0x0054bb00: move $s0, $zero
label_0x54bb04:
    a1 = s5;                                                    // 0x0054bb04: move $a1, $s5
    v0 = v0 + sp;                                               // 0x0054bb08: addu $v0, $v0, $sp
    a2 = s4;                                                    // 0x0054bb0c: move $a2, $s4
    a0 = *(int32_t*)((v0) + 0x90);                              // 0x0054bb10: lw $a0, 0x90($v0)
    a3 = s3;                                                    // 0x0054bb14: move $a3, $s3
    t0 = s6;                                                    // 0x0054bb18: move $t0, $s6
    func_0054b7e0();  // 54b7e0                                 // 0x0054bb1c: jal 0x54b7e0
    t1 = s7;                                                    // 0x0054bb20: move $t1, $s7
    if (v0 == 0) goto label_0x54bb34;                           // 0x0054bb24: beqz $v0, 0x54bb34
    /* nop */                                                   // 0x0054bb28: nop 
    s0 = s1;                                                    // 0x0054bb2c: move $s0, $s1
    s2 = s2 + 1;                                                // 0x0054bb30: addiu $s2, $s2, 1
label_0x54bb34:
    s0 = s0 + 1;                                                // 0x0054bb34: addiu $s0, $s0, 1
label_0x54bb38:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0054bb38: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x54bb04;                           // 0x0054bb3c: bnez $v0, 0x54bb04
    v0 = s0 << 2;                                               // 0x0054bb40: sll $v0, $s0, 2
    v0 = s2;                                                    // 0x0054bb44: move $v0, $s2
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0054bb48: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0054bb4c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0054bb50: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054bb54: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054bb58: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054bb5c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054bb60: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054bb64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054bb68: lq $s0, 0($sp)
    return;                                                     // 0x0054bb6c: jr $ra
    sp = sp + 0x490;                                            // 0x0054bb70: addiu $sp, $sp, 0x490
}