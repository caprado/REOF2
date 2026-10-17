void func_00703428() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00703428: addiu $sp, $sp, -0x20
    a1 = t0;                                                    // 0x0070342c: move $a1, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x00703430: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00703434: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00703438: sd $s1, 8($sp)
    s1 = t1;                                                    // 0x0070343c: move $s1, $t1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00703440: sd $ra, 0x10($sp)
    v0 = 0x20d;                                                 // 0x00703444: addiu $v0, $zero, 0x20d
    *(uint32_t*)(a2) = 0;                                       // 0x00703448: sw $zero, 0($a2)
    a3 = *(int32_t*)((s0) + 0x38);                              // 0x0070344c: lw $a3, 0x38($s0)
    v1 = *(int32_t*)((s0) + 0x3c);                              // 0x00703450: lw $v1, 0x3c($s0)
    a0 = a3 + s1;                                               // 0x00703454: addu $a0, $a3, $s1
    v1 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x00703458: sltu $v1, $v1, $a0
    if (v1 != 0) goto label_0x703480;                           // 0x0070345c: bnez $v1, 0x703480
    a2 = s1;                                                    // 0x00703460: move $a2, $s1
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x00703464: lw $a0, 0x30($s0)
    func_007142b0();  // 7142b0                                 // 0x00703468: jal 0x7142b0
    a0 = a0 + a3;                                               // 0x0070346c: addu $a0, $a0, $a3
    v1 = *(int32_t*)((s0) + 0x38);                              // 0x00703470: lw $v1, 0x38($s0)
    v0 = 0;                                                     // 0x00703474: move $v0, $zero
    v1 = v1 + s1;                                               // 0x00703478: addu $v1, $v1, $s1
    *(uint32_t*)((s0) + 0x38) = v1;                             // 0x0070347c: sw $v1, 0x38($s0)
label_0x703480:
    s0 = *(int64_t*)(sp);                                       // 0x00703480: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00703484: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00703488: ld $ra, 0x10($sp)
    return;                                                     // 0x0070348c: jr $ra
    sp = sp + 0x20;                                             // 0x00703490: addiu $sp, $sp, 0x20
}