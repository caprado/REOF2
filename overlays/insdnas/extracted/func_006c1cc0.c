void func_006c1cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006c1cc0: lw $v1, 4($a0)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006c1cc4: lw $v0, 8($a0)
    v1 = v1 << 3;                                               // 0x006c1cc8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006c1ccc: addu $v0, $v0, $v1
    v1 = *(int64_t*)((v0) + -8);                                // 0x006c1cd0: ld $v1, -8($v0)
    if (v1 == 0) goto label_0x6c1d18;                           // 0x006c1cd4: beqz $v1, 0x6c1d18
    a2 = 0;                                                     // 0x006c1cd8: move $a2, $zero
    if (v1 < 0) { *(uint32_t*)(a1) = a2; goto label_0x6c1d10; } // 0x006c1cdc: bltzl $v1, 0x6c1d10
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1ce0: sw $a2, 0($a1)
    a0 = 0 | 0x8000;                                            // 0x006c1ce4: ori $a0, $zero, 0x8000
    a0 = (int64_t)a0 << 0x30;                                   // 0x006c1ce8: dsll32 $a0, $a0, 0x10
    /* nop */                                                   // 0x006c1cec: nop 
label_0x6c1cf0:
    v1 = v1 << 1;  // 64-bit                                    // 0x006c1cf0: dsll $v1, $v1, 1
    v0 = v1 & a0;                                               // 0x006c1cf4: and $v0, $v1, $a0
    /* nop */                                                   // 0x006c1cf8: nop 
    /* nop */                                                   // 0x006c1cfc: nop 
    /* nop */                                                   // 0x006c1d00: nop 
    if (v0 == 0) goto label_0x6c1cf0;                           // 0x006c1d04: beqz $v0, 0x6c1cf0
    a2 = a2 + 1;                                                // 0x006c1d08: addiu $a2, $a2, 1
    *(uint32_t*)(a1) = a2;                                      // 0x006c1d0c: sw $a2, 0($a1)
label_0x6c1d10:
    return;                                                     // 0x006c1d10: jr $ra
    v0 = 0;                                                     // 0x006c1d14: move $v0, $zero
label_0x6c1d18:
    v1 = 0x40;                                                  // 0x006c1d18: addiu $v1, $zero, 0x40
    v0 = 0;                                                     // 0x006c1d1c: move $v0, $zero
    return;                                                     // 0x006c1d20: jr $ra
    *(uint32_t*)(a1) = v1;                                      // 0x006c1d24: sw $v1, 0($a1)
}