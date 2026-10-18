/** @category graphics/render @status complete @author caprado */
void func_001d61c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001d61c0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001d61c4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001d61c8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001d61cc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001d61d0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d61d4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001d61d8: move $s2, $a1
    s1 = a2;                                                    // 0x001d61dc: move $s1, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x001d61e0: sq $s0, 0($sp)
    s0 = a3;                                                    // 0x001d61e4: move $s0, $a3
    a2 = t0;                                                    // 0x001d61e8: move $a2, $t0
    func_001d9490();  // 1d9490                                 // 0x001d61ec: jal 0x1d9490
    a1 = s1;                                                    // 0x001d61f0: move $a1, $s1
    func_001b29e0();  // 1b29e0                                 // 0x001d61f4: jal 0x1b29e0
    a0 = s3;                                                    // 0x001d61f8: move $a0, $s3
    a2 = s2 & 0xff;                                             // 0x001d61fc: andi $a2, $s2, 0xff
    a1 = s1;                                                    // 0x001d6200: move $a1, $s1
    func_001d96b0();  // 1d96b0                                 // 0x001d6204: jal 0x1d96b0
    a0 = s3;                                                    // 0x001d6208: move $a0, $s3
    if (s0 != 0) goto label_0x1d621c;                           // 0x001d620c: bnez $s0, 0x1d621c
    v0 = 1;                                                     // 0x001d6210: addiu $v0, $zero, 1
    goto label_0x1d6234;                                        // 0x001d6214: b 0x1d6234
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001d6218: ld $ra, 0x40($sp)
label_0x1d621c:
    a0 = g_0024960c;  // Global at 0x0024960c (gp-0x7ae4)       // 0x001d621c: lw $a0, -0x7ae4($gp)
    a1 = s3;                                                    // 0x001d6220: move $a1, $s3
    func_001d4c80();  // 1d4c80                                 // 0x001d6224: jal 0x1d4c80
    a2 = s0;                                                    // 0x001d6228: move $a2, $s0
    v0 = 3;                                                     // 0x001d622c: addiu $v0, $zero, 3
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001d6230: ld $ra, 0x40($sp)
label_0x1d6234:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001d6234: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001d6238: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d623c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d6240: lq $s0, 0($sp)
    return;                                                     // 0x001d6244: jr $ra
    sp = sp + 0x50;                                             // 0x001d6248: addiu $sp, $sp, 0x50
}