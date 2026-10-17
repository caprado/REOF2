void func_001c8240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001c8240: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001c8244: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c8248: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x001c824c: move $s1, $a0
    func_001c7770();  // 1c7770                                 // 0x001c8250: jal 0x1c7770
    *(vec128_t*)(sp) = s0;                                      // 0x001c8254: sq $s0, 0($sp)
    a0 = 0x26;                                                  // 0x001c8258: addiu $a0, $zero, 0x26
    a1 = 0x20;                                                  // 0x001c825c: addiu $a1, $zero, 0x20
    func_001c75b0();  // 1c75b0                                 // 0x001c8260: jal 0x1c75b0
    a2 = 0x4c;                                                  // 0x001c8264: addiu $a2, $zero, 0x4c
    s0 = (int64_t)v0 << 0x30;                                   // 0x001c8268: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x001c826c: dsra32 $s0, $s0, 0x10
    if (s0 >= 0) goto label_0x1c8288;                           // 0x001c8270: bgez $s0, 0x1c8288
    /* nop */                                                   // 0x001c8274: nop 
    func_001c7780();  // 1c7780                                 // 0x001c8278: jal 0x1c7780
    /* nop */                                                   // 0x001c827c: nop 
    goto label_0x1c82a0;                                        // 0x001c8280: b 0x1c82a0
    v0 = s0;                                                    // 0x001c8284: move $v0, $s0
label_0x1c8288:
    at = 0x31 << 16;                                            // 0x001c8288: lui $at, 0x31
    v0 = g_0031669c;  // Global at 0x0031669c                   // 0x001c828c: lw $v0, 0x669c($at)
    func_001c7780();  // 1c7780                                 // 0x001c8290: jal 0x1c7780
    *(uint32_t*)(s1) = v0;                                      // 0x001c8294: sw $v0, 0($s1)
    v0 = s0;                                                    // 0x001c8298: move $v0, $s0
    /* nop */                                                   // 0x001c829c: nop 
label_0x1c82a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001c82a0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c82a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c82a8: lq $s0, 0($sp)
    return;                                                     // 0x001c82ac: jr $ra
    sp = sp + 0x30;                                             // 0x001c82b0: addiu $sp, $sp, 0x30
}