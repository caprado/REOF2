/** @category audio/playback @status complete @author caprado */
void func_00132478() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00132478: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013247c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00132480: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00132484: sd $s0, 0($sp)
    if (s1 != 0) goto label_0x1324b0;                           // 0x00132488: bnez $s1, 0x1324b0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0013248c: sd $ra, 0x10($sp)
    a0 = 0x22 << 16;                                            // 0x00132490: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x00132494: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00132498: ld $s1, 8($sp)
    a0 = 0x002239f8;  // a0 + 0x39f8                            // 0x0013249c: addiu $a0, $a0, 0x39f8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001324a0: ld $ra, 0x10($sp)
    return func_00127d90();  // Tail call                       // 0x001324a4: j 0x127d90
    sp = sp + 0x20;                                             // 0x001324a8: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x001324ac: nop 
label_0x1324b0:
    *(uint16_t*)((s1) + 0x40) = a1;                             // 0x001324b0: sh $a1, 0x40($s1)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x001324b4: lw $a0, 4($s1)
    func_0012d5b8();  // 12d5b8                                 // 0x001324b8: jal 0x12d5b8
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x001324bc: lw $s0, 0xc($s1)
    a1 = *(int16_t*)((s1) + 0x40);                              // 0x001324c0: lh $a1, 0x40($s1)
    a0 = s0;                                                    // 0x001324c4: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x001324c8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001324cc: ld $s1, 8($sp)
    a1 = a1 + v0;                                               // 0x001324d0: addu $a1, $a1, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001324d4: ld $ra, 0x10($sp)
    return func_0012c4b8();  // Tail call                       // 0x001324d8: j 0x12c4b8
    sp = sp + 0x20;                                             // 0x001324dc: addiu $sp, $sp, 0x20
}