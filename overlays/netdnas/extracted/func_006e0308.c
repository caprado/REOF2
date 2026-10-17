void func_006e0308() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006e0308: addiu $sp, $sp, -0x90
    a2 = 0x14;                                                  // 0x006e030c: addiu $a2, $zero, 0x14
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006e0310: sd $s2, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006e0314: sd $s1, 0x60($sp)
    s2 = a1;                                                    // 0x006e0318: move $s2, $a1
    s1 = a0;                                                    // 0x006e031c: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006e0320: sd $s0, 0x50($sp)
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e0324: sd $ra, 0x80($sp)
    a0 = sp;                                                    // 0x006e0328: move $a0, $sp
    func_00107c70();  // 107c70                                 // 0x006e032c: jal 0x107c70
    a1 = 0;                                                     // 0x006e0330: move $a1, $zero
    s0 = sp + 0x20;                                             // 0x006e0334: addiu $s0, $sp, 0x20
    a1 = 0;                                                     // 0x006e0338: move $a1, $zero
    a0 = s0;                                                    // 0x006e033c: move $a0, $s0
    func_00107c70();  // 107c70                                 // 0x006e0340: jal 0x107c70
    a2 = 0x14;                                                  // 0x006e0344: addiu $a2, $zero, 0x14
    if (s1 == 0) goto label_0x6e0368;                           // 0x006e0348: beqz $s1, 0x6e0368
    /* nop */                                                   // 0x006e034c: nop 
    /* ldl $v0, 7($s1) */                                       // 0x006e0350: ldl $v0, 7($s1)
    /* ldr $v0, 0($s1) */                                       // 0x006e0354: ldr $v0, 0($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006e0358: lw $v1, 8($s1)
    /* sdl $v0, 0xf($sp) */                                     // 0x006e035c: sdl $v0, 0xf($sp)
    /* sdr $v0, 8($sp) */                                       // 0x006e0360: sdr $v0, 8($sp)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006e0364: sw $v1, 0x10($sp)
label_0x6e0368:
    if (s2 == 0) goto label_0x6e038c;                           // 0x006e0368: beqz $s2, 0x6e038c
    a1 = s0;                                                    // 0x006e036c: move $a1, $s0
    /* ldl $v0, 7($s2) */                                       // 0x006e0370: ldl $v0, 7($s2)
    /* ldr $v0, 0($s2) */                                       // 0x006e0374: ldr $v0, 0($s2)
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006e0378: lw $v1, 8($s2)
    /* sdl $v0, 0x2f($sp) */                                    // 0x006e037c: sdl $v0, 0x2f($sp)
    /* sdr $v0, 0x28($sp) */                                    // 0x006e0380: sdr $v0, 0x28($sp)
    *(uint32_t*)((sp) + 0x30) = v1;                             // 0x006e0384: sw $v1, 0x30($sp)
    a1 = s0;                                                    // 0x006e0388: move $a1, $s0
label_0x6e038c:
    a0 = sp;                                                    // 0x006e038c: move $a0, $sp
    func_006fa7b0();  // 6fa7b0                                 // 0x006e0390: jal 0x6fa7b0
    a2 = sp + 0x40;                                             // 0x006e0394: addiu $a2, $sp, 0x40
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006e0398: lw $v0, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e039c: ld $ra, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006e03a0: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006e03a4: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006e03a8: ld $s0, 0x50($sp)
    return;                                                     // 0x006e03ac: jr $ra
    sp = sp + 0x90;                                             // 0x006e03b0: addiu $sp, $sp, 0x90
}