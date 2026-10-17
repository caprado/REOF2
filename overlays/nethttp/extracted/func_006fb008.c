void func_006fb008() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fb008: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fb00c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fb010: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006fb014: move $s1, $zero
    s0 = a0;                                                    // 0x006fb018: move $s0, $a0
    if (s0 != 0) goto label_0x6fb02c;                           // 0x006fb01c: bnez $s0, 0x6fb02c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fb020: sd $ra, 0x20($sp)
    goto label_0x6fb05c;                                        // 0x006fb024: b 0x6fb05c
    s1 = 0x2721;                                                // 0x006fb028: addiu $s1, $zero, 0x2721
label_0x6fb02c:
    func_006f3050();  // 6f3050                                 // 0x006fb02c: jal 0x6f3050
    /* nop */                                                   // 0x006fb030: nop 
    v1 = v0;                                                    // 0x006fb034: move $v1, $v0
    v0 = -1;                                                    // 0x006fb038: addiu $v0, $zero, -1
    if (v1 != v0) { *(uint32_t*)((s0) + 8) = 0; goto label_0x6fb04c; }  // 0x006fb03c: bnel $v1, $v0, 0x6fb04c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb040: sw $zero, 8($s0)
    goto label_0x6fb05c;                                        // 0x006fb044: b 0x6fb05c
    s1 = 0x2723;                                                // 0x006fb048: addiu $s1, $zero, 0x2723
label_0x6fb04c:
    v0 = (int64_t)v1 << 0x20;                                   // 0x006fb04c: dsll32 $v0, $v1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006fb050: dsra32 $v0, $v0, 0
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006fb054: sw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006fb058: sw $zero, 0x10($s0)
label_0x6fb05c:
    v0 = s1;                                                    // 0x006fb05c: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fb060: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fb064: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fb068: ld $s0, 0($sp)
    return;                                                     // 0x006fb06c: jr $ra
    sp = sp + 0x30;                                             // 0x006fb070: addiu $sp, $sp, 0x30
}