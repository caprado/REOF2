void func_00621430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00621430: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00621434: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00621438: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xf90);                             // 0x0062143c: lw $v0, 0xf90($a0)
    v0 = v0 & 8;                                                // 0x00621440: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x621458;                           // 0x00621444: beqz $v0, 0x621458
    s0 = a0;                                                    // 0x00621448: move $s0, $a0
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0062144c: lh $v0, 0x92($s0)
    v0 = v0 + -0x800;                                           // 0x00621450: addiu $v0, $v0, -0x800
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00621454: sh $v0, 0x92($s0)
label_0x621458:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00621458: lw $v0, 0xf90($s0)
    v0 = v0 & 4;                                                // 0x0062145c: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x621474;                           // 0x00621460: beqz $v0, 0x621474
    /* nop */                                                   // 0x00621464: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00621468: lh $v0, 0x92($s0)
    v0 = v0 + 0x800;                                            // 0x0062146c: addiu $v0, $v0, 0x800
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00621470: sh $v0, 0x92($s0)
label_0x621474:
    v1 = *(int16_t*)((s0) + 0xbe6);                             // 0x00621474: lh $v1, 0xbe6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00621478: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x0062147c: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00621480: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00621484: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00621488: cvt.s.w $f12, $f0
    v0 = 0x4500 << 16;                                          // 0x0062148c: lui $v0, 0x4500
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00621490: mtc1 $v0, $f1
    /* nop */                                                   // 0x00621494: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00621498: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6214ac;                         // 0x0062149c: bc1f 0x6214ac
    /* nop */                                                   // 0x006214a0: nop 
    v0 = *(int16_t*)((s0) + 0xbe6);                             // 0x006214a4: lh $v0, 0xbe6($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006214a8: sh $v0, 0x92($s0)
label_0x6214ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006214ac: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x006214b0: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x006214b4: lq $s0, 0($sp)
    return;                                                     // 0x006214b8: jr $ra
    sp = sp + 0x20;                                             // 0x006214bc: addiu $sp, $sp, 0x20
}