void func_0016bc40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0016bc40: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0016bc44: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0016bc48: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016bc4c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0016bc50: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0016bc54: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x0016bc58: jal 0x169af0
    *(uint32_t*)(s0) = 0;                                       // 0x0016bc5c: sw $zero, 0($s0)
    a1 = 0xff00 << 16;                                          // 0x0016bc60: lui $a1, 0xff00
    if (v0 == 0) goto label_0x16bc88;                           // 0x0016bc64: beqz $v0, 0x16bc88
    a0 = 0;                                                     // 0x0016bc68: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0016bc6c: ld $s0, 0($sp)
    a1 = 0xff000182;  // a1 | 0x182                             // 0x0016bc70: ori $a1, $a1, 0x182
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016bc74: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0016bc78: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x0016bc7c: j 0x1698d0
    sp = sp + 0x20;                                             // 0x0016bc80: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0016bc84: nop 
label_0x16bc88:
    func_00170250();  // 170250                                 // 0x0016bc88: jal 0x170250
    a0 = s1;                                                    // 0x0016bc8c: move $a0, $s1
    *(uint32_t*)(s0) = v0;                                      // 0x0016bc90: sw $v0, 0($s0)
    v0 = 0;                                                     // 0x0016bc94: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0016bc98: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016bc9c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0016bca0: ld $ra, 0x10($sp)
    return;                                                     // 0x0016bca4: jr $ra
    sp = sp + 0x20;                                             // 0x0016bca8: addiu $sp, $sp, 0x20
}