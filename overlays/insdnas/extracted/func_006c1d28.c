void func_006c1d28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006c1d28: lw $v0, 4($a0)
    a3 = v0 + -1;                                               // 0x006c1d2c: addiu $a3, $v0, -1
    if (a3 <= 0) goto label_0x6c1d64;                           // 0x006c1d30: blez $a3, 0x6c1d64
    t0 = *(int32_t*)((a0) + 8);                                 // 0x006c1d34: lw $t0, 8($a0)
    a2 = a3;                                                    // 0x006c1d38: move $a2, $a3
    a1 = t0;                                                    // 0x006c1d3c: move $a1, $t0
label_0x6c1d40:
    v1 = *(int64_t*)(a1);                                       // 0x006c1d40: ld $v1, 0($a1)
    a2 = a2 + -1;                                               // 0x006c1d44: addiu $a2, $a2, -1
    v0 = *(int64_t*)((a1) + 8);                                 // 0x006c1d48: ld $v0, 8($a1)
    v1 = (unsigned)v1 >> 1;  // 64-bit                          // 0x006c1d4c: dsrl $v1, $v1, 1
    v0 = (int64_t)v0 << 0x3f;                                   // 0x006c1d50: dsll32 $v0, $v0, 0x1f
    v1 = v1 | v0;                                               // 0x006c1d54: or $v1, $v1, $v0
    *(uint64_t*)(a1) = v1;                                      // 0x006c1d58: sd $v1, 0($a1)
    if (a2 != 0) goto label_0x6c1d40;                           // 0x006c1d5c: bnez $a2, 0x6c1d40
    a1 = a1 + 8;                                                // 0x006c1d60: addiu $a1, $a1, 8
label_0x6c1d64:
    v1 = a3 << 3;                                               // 0x006c1d64: sll $v1, $a3, 3
    v1 = v1 + t0;                                               // 0x006c1d68: addu $v1, $v1, $t0
    v0 = *(int64_t*)(v1);                                       // 0x006c1d6c: ld $v0, 0($v1)
    v0 = (unsigned)v0 >> 1;  // 64-bit                          // 0x006c1d70: dsrl $v0, $v0, 1
    if (v0 != 0) goto label_0x6c1d90;                           // 0x006c1d74: bnez $v0, 0x6c1d90
    *(uint64_t*)(v1) = v0;                                      // 0x006c1d78: sd $v0, 0($v1)
    if (a3 == 0) goto label_0x6c1d90;                           // 0x006c1d7c: beqz $a3, 0x6c1d90
    /* nop */                                                   // 0x006c1d80: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006c1d84: lw $v0, 4($a0)
    v0 = v0 + -1;                                               // 0x006c1d88: addiu $v0, $v0, -1
    *(uint32_t*)((a0) + 4) = v0;                                // 0x006c1d8c: sw $v0, 4($a0)
label_0x6c1d90:
    return;                                                     // 0x006c1d90: jr $ra
    v0 = 0;                                                     // 0x006c1d94: move $v0, $zero
}