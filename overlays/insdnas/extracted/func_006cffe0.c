void func_006cffe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006cffe0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006cffe4: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x006cffe8: move $s7, $a0
    a0 = a3;                                                    // 0x006cffec: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006cfff0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006cfff4: sd $s1, 8($sp)
    s0 = 0;                                                     // 0x006cfff8: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006cfffc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d0000: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006d0004: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d0008: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x006d000c: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0010: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006d0014: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d0018: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006d001c: sd $fp, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006d0020: sd $ra, 0x48($sp)
    func_006cff78();  // 6cff78                                 // 0x006d0024: jal 0x6cff78
    s6 = a1;                                                    // 0x006d0028: move $s6, $a1
    s2 = v0;                                                    // 0x006d002c: move $s2, $v0
    s1 = (unsigned)s2 >> 0x1c;                                  // 0x006d0030: srl $s1, $s2, 0x1c
    if (s1 == 0) { s0 = *(int64_t*)(sp); goto label_0x6d0088; } // 0x006d0034: beqzl $s1, 0x6d0088
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0038: ld $s0, 0($sp)
    v0 = 0x6e << 16;                                            // 0x006d003c: lui $v0, 0x6e
    fp = 0x006da730;  // v0 + -0x58d0                           // 0x006d0040: addiu $fp, $v0, -0x58d0
    v1 = s0 << 2;                                               // 0x006d0044: sll $v1, $s0, 2
label_0x6d0048:
    s0 = s0 + 1;                                                // 0x006d0048: addiu $s0, $s0, 1
    v1 = s2 >> v1;                                              // 0x006d004c: srav $v1, $s2, $v1
    a0 = s7;                                                    // 0x006d0050: move $a0, $s7
    v1 = v1 & 0xf;                                              // 0x006d0054: andi $v1, $v1, 0xf
    a1 = s6;                                                    // 0x006d0058: move $a1, $s6
    v1 = v1 << 2;                                               // 0x006d005c: sll $v1, $v1, 2
    a2 = s5;                                                    // 0x006d0060: move $a2, $s5
    v1 = v1 + fp;                                               // 0x006d0064: addu $v1, $v1, $fp
    a3 = s4;                                                    // 0x006d0068: move $a3, $s4
    v0 = *(int32_t*)(v1);                                       // 0x006d006c: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006d0070: jalr $v0
    t0 = s3;                                                    // 0x006d0074: move $t0, $s3
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006d0078: slt $v1, $s0, $s1
    if (v1 != 0) goto label_0x6d0048;                           // 0x006d007c: bnez $v1, 0x6d0048
    v1 = s0 << 2;                                               // 0x006d0080: sll $v1, $s0, 2
    s0 = *(int64_t*)(sp);                                       // 0x006d0084: ld $s0, 0($sp)
label_0x6d0088:
    v0 = 0;                                                     // 0x006d0088: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d008c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d0090: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d0094: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d0098: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d009c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d00a0: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006d00a4: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006d00a8: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006d00ac: ld $ra, 0x48($sp)
    return;                                                     // 0x006d00b0: jr $ra
    sp = sp + 0x50;                                             // 0x006d00b4: addiu $sp, $sp, 0x50
}