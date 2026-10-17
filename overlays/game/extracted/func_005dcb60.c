void func_005dcb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dcb60: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005dcb64: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dcb68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dcb6c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dcb70: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5dcbac;                          // 0x005dcb74: beq $a1, $v1, 0x5dcbac
    s0 = a0;                                                    // 0x005dcb78: move $s0, $a0
    if (a1 == 0) goto label_0x5dcb8c;                           // 0x005dcb7c: beqz $a1, 0x5dcb8c
    /* nop */                                                   // 0x005dcb80: nop 
    goto label_0x5dcbd8;                                        // 0x005dcb84: b 0x5dcbd8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dcb88: ld $ra, 0x10($sp)
label_0x5dcb8c:
    v0 = a1 + 1;                                                // 0x005dcb8c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dcb90: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dcb94: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005dcb98: lbu $v0, 0xb($s0)
    func_005decc0();  // 5decc0                                 // 0x005dcb9c: jal 0x5decc0
    a1 = v0 + 0x17;                                             // 0x005dcba0: addiu $a1, $v0, 0x17
    goto label_0x5dcbd4;                                        // 0x005dcba4: b 0x5dcbd4
    /* nop */                                                   // 0x005dcba8: nop 
label_0x5dcbac:
    v0 = 0x3f80 << 16;                                          // 0x005dcbac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dcbb0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dcbb4: jal 0x55eb00
    /* nop */                                                   // 0x005dcbb8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dcbbc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dcbc0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dcbd4;                           // 0x005dcbc4: blez $v1, 0x5dcbd4
    a0 = s0;                                                    // 0x005dcbc8: move $a0, $s0
    func_005de500();  // 5de500                                 // 0x005dcbcc: jal 0x5de500
    /* nop */                                                   // 0x005dcbd0: nop 
label_0x5dcbd4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dcbd4: ld $ra, 0x10($sp)
label_0x5dcbd8:
    s0 = *(vec128_t*)(sp);                                      // 0x005dcbd8: lq $s0, 0($sp)
    return;                                                     // 0x005dcbdc: jr $ra
    sp = sp + 0x20;                                             // 0x005dcbe0: addiu $sp, $sp, 0x20
}