void func_006e60f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e60f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e60f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e60f8: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x006e60fc: jal 0x1afb10
    s0 = a0;                                                    // 0x006e6100: move $s0, $a0
    v1 = 1;                                                     // 0x006e6104: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6e6144;                          // 0x006e6108: bne $v0, $v1, 0x6e6144
    /* nop */                                                   // 0x006e610c: nop 
    v0 = *(uint8_t*)((s0) + 0x100);                             // 0x006e6110: lbu $v0, 0x100($s0)
    if (v0 == 0) goto label_0x6e6144;                           // 0x006e6114: beqz $v0, 0x6e6144
    /* nop */                                                   // 0x006e6118: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006e611c: lbu $v1, 2($s0)
    v0 = 0x75 << 16;                                            // 0x006e6120: lui $v0, 0x75
    v0 = 0x0074e3a0;  // v0 + -0x1c60                           // 0x006e6124: addiu $v0, $v0, -0x1c60
    v1 = v1 << 2;                                               // 0x006e6128: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006e612c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006e6130: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006e6134: jalr $v0
    a0 = s0;                                                    // 0x006e6138: move $a0, $s0
    goto label_0x6e6168;                                        // 0x006e613c: b 0x6e6168
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e6140: ld $ra, 0x10($sp)
label_0x6e6144:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006e6144: lbu $v1, 2($s0)
    v0 = 0x75 << 16;                                            // 0x006e6148: lui $v0, 0x75
    v0 = 0x0074e350;  // v0 + -0x1cb0                           // 0x006e614c: addiu $v0, $v0, -0x1cb0
    v1 = v1 << 2;                                               // 0x006e6150: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006e6154: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006e6158: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006e615c: jalr $v0
    a0 = s0;                                                    // 0x006e6160: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e6164: ld $ra, 0x10($sp)
label_0x6e6168:
    s0 = *(vec128_t*)(sp);                                      // 0x006e6168: lq $s0, 0($sp)
    return;                                                     // 0x006e616c: jr $ra
    sp = sp + 0x20;                                             // 0x006e6170: addiu $sp, $sp, 0x20
}