void func_006abd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006abd90: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006abd94: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006abd98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006abd9c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006abda0: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x6abdd4;                          // 0x006abda4: bne $v1, $v0, 0x6abdd4
    s0 = a0;                                                    // 0x006abda8: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006abdac: lbu $v1, 9($s0)
    v0 = 7;                                                     // 0x006abdb0: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x6abdd4;                          // 0x006abdb4: bne $v1, $v0, 0x6abdd4
    /* nop */                                                   // 0x006abdb8: nop 
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006abdbc: lwc1 $f0, 0x38($s0)
    *(float*)((s0) + 0x80) = FPU_F0;  // Store float            // 0x006abdc0: swc1 $f0, 0x80($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006abdc4: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x84) = FPU_F0;  // Store float            // 0x006abdc8: swc1 $f0, 0x84($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006abdcc: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x88) = FPU_F0;  // Store float            // 0x006abdd0: swc1 $f0, 0x88($s0)
label_0x6abdd4:
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x006abdd4: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x006abdd8: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x006abddc: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x006abde0: addiu $a1, $s0, 0xd18
    func_006aac10();  // 6aac10                                 // 0x006abde4: jal 0x6aac10
    a0 = s0;                                                    // 0x006abde8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006abdec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006abdf0: lq $s0, 0($sp)
    return;                                                     // 0x006abdf4: jr $ra
    sp = sp + 0x20;                                             // 0x006abdf8: addiu $sp, $sp, 0x20
}