void func_006df138() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006df138: addiu $sp, $sp, -0x90
    a2 = 0x14;                                                  // 0x006df13c: addiu $a2, $zero, 0x14
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006df140: sd $s2, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006df144: sd $s1, 0x60($sp)
    s2 = a1;                                                    // 0x006df148: move $s2, $a1
    s1 = a0;                                                    // 0x006df14c: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006df150: sd $s0, 0x50($sp)
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006df154: sd $ra, 0x80($sp)
    a0 = sp;                                                    // 0x006df158: move $a0, $sp
    func_00107c70();  // 107c70                                 // 0x006df15c: jal 0x107c70
    a1 = 0;                                                     // 0x006df160: move $a1, $zero
    s0 = sp + 0x20;                                             // 0x006df164: addiu $s0, $sp, 0x20
    a1 = 0;                                                     // 0x006df168: move $a1, $zero
    a0 = s0;                                                    // 0x006df16c: move $a0, $s0
    func_00107c70();  // 107c70                                 // 0x006df170: jal 0x107c70
    a2 = 0x14;                                                  // 0x006df174: addiu $a2, $zero, 0x14
    if (s1 == 0) goto label_0x6df198;                           // 0x006df178: beqz $s1, 0x6df198
    /* nop */                                                   // 0x006df17c: nop 
    /* ldl $v0, 7($s1) */                                       // 0x006df180: ldl $v0, 7($s1)
    /* ldr $v0, 0($s1) */                                       // 0x006df184: ldr $v0, 0($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006df188: lw $v1, 8($s1)
    /* sdl $v0, 0xf($sp) */                                     // 0x006df18c: sdl $v0, 0xf($sp)
    /* sdr $v0, 8($sp) */                                       // 0x006df190: sdr $v0, 8($sp)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006df194: sw $v1, 0x10($sp)
label_0x6df198:
    if (s2 == 0) goto label_0x6df1bc;                           // 0x006df198: beqz $s2, 0x6df1bc
    a1 = s0;                                                    // 0x006df19c: move $a1, $s0
    /* ldl $v0, 7($s2) */                                       // 0x006df1a0: ldl $v0, 7($s2)
    /* ldr $v0, 0($s2) */                                       // 0x006df1a4: ldr $v0, 0($s2)
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006df1a8: lw $v1, 8($s2)
    /* sdl $v0, 0x2f($sp) */                                    // 0x006df1ac: sdl $v0, 0x2f($sp)
    /* sdr $v0, 0x28($sp) */                                    // 0x006df1b0: sdr $v0, 0x28($sp)
    *(uint32_t*)((sp) + 0x30) = v1;                             // 0x006df1b4: sw $v1, 0x30($sp)
    a1 = s0;                                                    // 0x006df1b8: move $a1, $s0
label_0x6df1bc:
    a0 = sp;                                                    // 0x006df1bc: move $a0, $sp
    func_006f9bd8();  // 6f9bd8                                 // 0x006df1c0: jal 0x6f9bd8
    a2 = sp + 0x40;                                             // 0x006df1c4: addiu $a2, $sp, 0x40
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006df1c8: lw $v0, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006df1cc: ld $ra, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006df1d0: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006df1d4: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006df1d8: ld $s0, 0x50($sp)
    return;                                                     // 0x006df1dc: jr $ra
    sp = sp + 0x90;                                             // 0x006df1e0: addiu $sp, $sp, 0x90
}