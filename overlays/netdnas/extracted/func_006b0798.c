void func_006b0798() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b0798: addiu $sp, $sp, -0x50
    v0 = 0x25 << 16;                                            // 0x006b079c: lui $v0, 0x25
    *(uint32_t*)((sp) + 4) = a0;                                // 0x006b07a0: sw $a0, 4($sp)
    a0 = sp;                                                    // 0x006b07a4: move $a0, $sp
    v0 = 0x002510f0;  // v0 + 0x10f0                            // 0x006b07a8: addiu $v0, $v0, 0x10f0
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006b07ac: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006b07b0: sd $s1, 0x38($sp)
    s0 = t0;                                                    // 0x006b07b4: move $s0, $t0
    *(uint32_t*)((sp) + 8) = a1;                                // 0x006b07b8: sw $a1, 8($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b07bc: sd $ra, 0x40($sp)
    *(uint32_t*)((sp) + 0xc) = a2;                              // 0x006b07c0: sw $a2, 0xc($sp)
    *(uint32_t*)((sp) + 0x14) = a3;                             // 0x006b07c4: sw $a3, 0x14($sp)
    func_001140e0();  // 1140e0                                 // 0x006b07c8: jal 0x1140e0
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006b07cc: sw $v0, 0x10($sp)
    s1 = v0;                                                    // 0x006b07d0: move $s1, $v0
    a1 = s0;                                                    // 0x006b07d4: move $a1, $s0
    if (s1 <= 0) goto label_0x6b080c;                           // 0x006b07d8: blez $s1, 0x6b080c
    a0 = s1;                                                    // 0x006b07dc: move $a0, $s1
    func_00114100();  // 114100                                 // 0x006b07e0: jal 0x114100
    /* nop */                                                   // 0x006b07e4: nop 
    s0 = v0;                                                    // 0x006b07e8: move $s0, $v0
    if (s0 >= 0) goto label_0x6b0808;                           // 0x006b07ec: bgez $s0, 0x6b0808
    a0 = s1;                                                    // 0x006b07f0: move $a0, $s1
    func_001140f0();  // 1140f0                                 // 0x006b07f4: jal 0x1140f0
    /* nop */                                                   // 0x006b07f8: nop 
    goto label_0x6b080c;                                        // 0x006b07fc: b 0x6b080c
    v0 = s0;                                                    // 0x006b0800: move $v0, $s0
    /* nop */                                                   // 0x006b0804: nop 
label_0x6b0808:
    v0 = s1;                                                    // 0x006b0808: move $v0, $s1
label_0x6b080c:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006b080c: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006b0810: ld $s1, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b0814: ld $ra, 0x40($sp)
    return;                                                     // 0x006b0818: jr $ra
    sp = sp + 0x50;                                             // 0x006b081c: addiu $sp, $sp, 0x50
}