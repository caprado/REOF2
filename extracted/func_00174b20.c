void func_00174b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00174b20: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00174b24: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00174b28: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00174b2c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00174b30: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00174b34: sd $ra, 0x18($sp)
    func_00169af0();  // 169af0                                 // 0x00174b38: jal 0x169af0
    s2 = a1;                                                    // 0x00174b3c: move $s2, $a1
    a1 = 0xff00 << 16;                                          // 0x00174b40: lui $a1, 0xff00
    if (v0 == 0) goto label_0x174b68;                           // 0x00174b44: beqz $v0, 0x174b68
    a0 = 0;                                                     // 0x00174b48: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00174b4c: ld $s0, 0($sp)
    a1 = 0xff000158;  // a1 | 0x158                             // 0x00174b50: ori $a1, $a1, 0x158
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00174b54: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00174b58: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00174b5c: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x00174b60: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00174b64: addiu $sp, $sp, 0x20
label_0x174b68:
    s1 = *(int32_t*)((s0) + 0x2ab0);                            // 0x00174b68: lw $s1, 0x2ab0($s0)
    if (s1 == 0) { s0 = *(int64_t*)(sp); goto label_0x174c04; } // 0x00174b6c: beqzl $s1, 0x174c04
    /* (delay slot executed only when the branch above is taken) */  // 0x00174b70: ld $s0, 0($sp)
    func_00173840();  // 173840                                 // 0x00174b74: jal 0x173840
    a0 = s0;                                                    // 0x00174b78: move $a0, $s0
    a0 = s0;                                                    // 0x00174b7c: move $a0, $s0
    a1 = 0x2f;                                                  // 0x00174b80: addiu $a1, $zero, 0x2f
    if (v0 != 0) goto label_0x174c00;                           // 0x00174b84: bnez $v0, 0x174c00
    a2 = 0;                                                     // 0x00174b88: move $a2, $zero
    func_00175120();  // 175120                                 // 0x00174b8c: jal 0x175120
    /* nop */                                                   // 0x00174b90: nop 
    a0 = s0;                                                    // 0x00174b94: move $a0, $s0
    v0 = *(int32_t*)((s1) + 0xda4);                             // 0x00174b98: lw $v0, 0xda4($s1)
    a1 = 5;                                                     // 0x00174b9c: addiu $a1, $zero, 5
    if (v0 != 0) goto label_0x174bb0;                           // 0x00174ba0: bnez $v0, 0x174bb0
    a2 = 0;                                                     // 0x00174ba4: move $a2, $zero
    func_00175120();  // 175120                                 // 0x00174ba8: jal 0x175120
    /* nop */                                                   // 0x00174bac: nop 
label_0x174bb0:
    v0 = *(int32_t*)((s1) + 0xda8);                             // 0x00174bb0: lw $v0, 0xda8($s1)
    if (v0 != 0) goto label_0x174bc8;                           // 0x00174bb4: bnez $v0, 0x174bc8
    a0 = s0;                                                    // 0x00174bb8: move $a0, $s0
    a1 = 6;                                                     // 0x00174bbc: addiu $a1, $zero, 6
    func_00175120();  // 175120                                 // 0x00174bc0: jal 0x175120
    a2 = 0;                                                     // 0x00174bc4: move $a2, $zero
label_0x174bc8:
    /* ldl $v0, 7($s2) */                                       // 0x00174bc8: ldl $v0, 7($s2)
    /* ldr $v0, 0($s2) */                                       // 0x00174bcc: ldr $v0, 0($s2)
    v1 = *(int32_t*)((s2) + 8);                                 // 0x00174bd0: lw $v1, 8($s2)
    /* sdl $v0, 0x2abb($s0) */                                  // 0x00174bd4: sdl $v0, 0x2abb($s0)
    /* sdr $v0, 0x2ab4($s0) */                                  // 0x00174bd8: sdr $v0, 0x2ab4($s0)
    *(uint32_t*)((s0) + 0x2abc) = v1;                           // 0x00174bdc: sw $v1, 0x2abc($s0)
    a0 = s0;                                                    // 0x00174be0: move $a0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00174be4: ld $s1, 8($sp)
    a1 = 0xd;                                                   // 0x00174be8: addiu $a1, $zero, 0xd
    s0 = *(int64_t*)(sp);                                       // 0x00174bec: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00174bf0: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00174bf4: ld $ra, 0x18($sp)
    return func_00177808();  // Tail call                       // 0x00174bf8: j 0x177808
    sp = sp + 0x20;                                             // 0x00174bfc: addiu $sp, $sp, 0x20
label_0x174c00:
    s0 = *(int64_t*)(sp);                                       // 0x00174c00: ld $s0, 0($sp)
label_0x174c04:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00174c04: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00174c08: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00174c0c: ld $ra, 0x18($sp)
    return;                                                     // 0x00174c10: jr $ra
    sp = sp + 0x20;                                             // 0x00174c14: addiu $sp, $sp, 0x20
}