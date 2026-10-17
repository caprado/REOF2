void func_006cd198() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cd198: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cd19c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cd1a0: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006cd1a4: move $s2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006cd1a8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006cd1ac: move $s1, $a0
    s0 = a1;                                                    // 0x006cd1b0: move $s0, $a1
    if (s0 != 0) goto label_0x6cd1c4;                           // 0x006cd1b4: bnez $s0, 0x6cd1c4
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cd1b8: sd $ra, 0x30($sp)
    goto label_0x6cd220;                                        // 0x006cd1bc: b 0x6cd220
    s2 = 0x2721;                                                // 0x006cd1c0: addiu $s2, $zero, 0x2721
label_0x6cd1c4:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd1c4: lw $v0, 0x1c($s1)
    if (v0 != 0) goto label_0x6cd1d8;                           // 0x006cd1c8: bnez $v0, 0x6cd1d8
    /* nop */                                                   // 0x006cd1cc: nop 
    goto label_0x6cd220;                                        // 0x006cd1d0: b 0x6cd220
    s2 = 0x2722;                                                // 0x006cd1d4: addiu $s2, $zero, 0x2722
label_0x6cd1d8:
    func_006df5a8();  // 6df5a8                                 // 0x006cd1d8: jal 0x6df5a8
    /* nop */                                                   // 0x006cd1dc: nop 
    t1 = 0;                                                     // 0x006cd1e0: move $t1, $zero
    t2 = 0;                                                     // 0x006cd1e4: move $t2, $zero
    t0 = v0;                                                    // 0x006cd1e8: move $t0, $v0
    a0 = s0;                                                    // 0x006cd1ec: move $a0, $s0
    a1 = 1;                                                     // 0x006cd1f0: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006cd1f4: addiu $a2, $zero, 2
    func_006de370();  // 6de370                                 // 0x006cd1f8: jal 0x6de370
    a3 = 0;                                                     // 0x006cd1fc: move $a3, $zero
    func_006db960();  // 6db960                                 // 0x006cd200: jal 0x6db960
    /* nop */                                                   // 0x006cd204: nop 
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd208: lw $a0, 0x1c($s1)
    a1 = v0;                                                    // 0x006cd20c: move $a1, $v0
    a2 = s0;                                                    // 0x006cd210: move $a2, $s0
    a3 = 0;                                                     // 0x006cd214: move $a3, $zero
    func_006dc2f0();  // 6dc2f0                                 // 0x006cd218: jal 0x6dc2f0
    t0 = 0;                                                     // 0x006cd21c: move $t0, $zero
label_0x6cd220:
    v0 = s2;                                                    // 0x006cd220: move $v0, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd224: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cd228: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cd22c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cd230: ld $s0, 0($sp)
    return;                                                     // 0x006cd234: jr $ra
    sp = sp + 0x40;                                             // 0x006cd238: addiu $sp, $sp, 0x40
}