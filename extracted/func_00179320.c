void func_00179320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00179320: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00179324: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00179328: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017932c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00179330: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00179334: lw $v0, 4($a0)
    func_00178fa0();  // 178fa0                                 // 0x00179338: jal 0x178fa0
    s1 = v0 + 0x60;                                             // 0x0017933c: addiu $s1, $v0, 0x60
    a0 = s0;                                                    // 0x00179340: move $a0, $s0
    a1 = 0;                                                     // 0x00179344: move $a1, $zero
    if (v0 == 0) goto label_0x17939c;                           // 0x00179348: beqz $v0, 0x17939c
    a2 = 0x21;                                                  // 0x0017934c: addiu $a2, $zero, 0x21
    func_00107c70();  // 107c70                                 // 0x00179350: jal 0x107c70
    /* nop */                                                   // 0x00179354: nop 
    v0 = 1;                                                     // 0x00179358: addiu $v0, $zero, 1
    /* ldl $v1, 7($s1) */                                       // 0x0017935c: ldl $v1, 7($s1)
    /* ldr $v1, 0($s1) */                                       // 0x00179360: ldr $v1, 0($s1)
    /* ldl $a0, 0xf($s1) */                                     // 0x00179364: ldl $a0, 0xf($s1)
    /* ldr $a0, 8($s1) */                                       // 0x00179368: ldr $a0, 8($s1)
    /* ldl $a1, 0x17($s1) */                                    // 0x0017936c: ldl $a1, 0x17($s1)
    /* ldr $a1, 0x10($s1) */                                    // 0x00179370: ldr $a1, 0x10($s1)
    /* ldl $a2, 0x1f($s1) */                                    // 0x00179374: ldl $a2, 0x1f($s1)
    /* ldr $a2, 0x18($s1) */                                    // 0x00179378: ldr $a2, 0x18($s1)
    /* sdl $v1, 7($s0) */                                       // 0x0017937c: sdl $v1, 7($s0)
    /* sdr $v1, 0($s0) */                                       // 0x00179380: sdr $v1, 0($s0)
    /* sdl $a0, 0xf($s0) */                                     // 0x00179384: sdl $a0, 0xf($s0)
    /* sdr $a0, 8($s0) */                                       // 0x00179388: sdr $a0, 8($s0)
    /* sdl $a1, 0x17($s0) */                                    // 0x0017938c: sdl $a1, 0x17($s0)
    /* sdr $a1, 0x10($s0) */                                    // 0x00179390: sdr $a1, 0x10($s0)
    /* sdl $a2, 0x1f($s0) */                                    // 0x00179394: sdl $a2, 0x1f($s0)
    /* sdr $a2, 0x18($s0) */                                    // 0x00179398: sdr $a2, 0x18($s0)
label_0x17939c:
    s0 = *(int64_t*)(sp);                                       // 0x0017939c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001793a0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001793a4: ld $ra, 0x10($sp)
    return;                                                     // 0x001793a8: jr $ra
    sp = sp + 0x20;                                             // 0x001793ac: addiu $sp, $sp, 0x20
}