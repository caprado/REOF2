void func_006bd3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bd3b0: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x006bd3b4: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bd3b8: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006bd3bc: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006bd3c0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bd3c4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006bd3c8: sd $ra, 0x18($sp)
    a1 = *(int32_t*)((s2) + 8);                                 // 0x006bd3cc: lw $a1, 8($s2)
    v1 = *(int64_t*)(a1);                                       // 0x006bd3d0: ld $v1, 0($a1)
    v1 = v1 + a0;  // 64-bit                                    // 0x006bd3d4: daddu $v1, $v1, $a0
    a0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006bd3d8: sltu $a0, $v1, $a0
    if (a0 == 0) goto label_0x6bd478;                           // 0x006bd3dc: beqz $a0, 0x6bd478
    *(uint64_t*)(a1) = v1;                                      // 0x006bd3e0: sd $v1, 0($a1)
    s0 = *(int32_t*)((s2) + 4);                                 // 0x006bd3e4: lw $s0, 4($s2)
    s1 = 1;                                                     // 0x006bd3e8: addiu $s1, $zero, 1
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x006bd3ec: slt $v0, $s1, $s0
    if (v0 == 0) { v0 = *(int32_t*)(s2); goto label_0x6bd428; } // 0x006bd3f0: beqzl $v0, 0x6bd428
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd3f4: lw $v0, 0($s2)
    v1 = a1 + 8;                                                // 0x006bd3f8: addiu $v1, $a1, 8
    v0 = *(int64_t*)(v1);                                       // 0x006bd3fc: ld $v0, 0($v1)
label_0x6bd400:
    v0 = v0 + 1;                                                // 0x006bd400: daddiu $v0, $v0, 1
    *(uint64_t*)(v1) = v0;                                      // 0x006bd404: sd $v0, 0($v1)
    if (v0 != 0) goto label_0x6bd458;                           // 0x006bd408: bnez $v0, 0x6bd458
    v1 = v1 + 8;                                                // 0x006bd40c: addiu $v1, $v1, 8
    s1 = s1 + 1;                                                // 0x006bd410: addiu $s1, $s1, 1
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x006bd414: slt $v0, $s1, $s0
    /* nop */                                                   // 0x006bd418: nop 
    if (v0 != 0) { v0 = *(int64_t*)(v1); goto label_0x6bd400; } // 0x006bd41c: bnezl $v0, 0x6bd400
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd420: ld $v0, 0($v1)
    v0 = *(int32_t*)(s2);                                       // 0x006bd424: lw $v0, 0($s2)
label_0x6bd428:
    s0 = s0 + 1;                                                // 0x006bd428: addiu $s0, $s0, 1
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006bd42c: slt $v0, $v0, $s0
    if (v0 == 0) { v1 = *(int32_t*)((s2) + 8); goto label_0x6bd460; }  // 0x006bd430: beqzl $v0, 0x6bd460
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd434: lw $v1, 8($s2)
    a0 = s0 + 1;                                                // 0x006bd438: addiu $a0, $s0, 1
    func_006bedd0();  // 6bedd0                                 // 0x006bd43c: jal 0x6bedd0
    a1 = s2;                                                    // 0x006bd440: move $a1, $s2
    if (v0 == 0) { v1 = *(int32_t*)((s2) + 8); goto label_0x6bd460; }  // 0x006bd444: beqzl $v0, 0x6bd460
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd448: lw $v1, 8($s2)
    goto label_0x6bd47c;                                        // 0x006bd44c: b 0x6bd47c
    s0 = *(int64_t*)(sp);                                       // 0x006bd450: ld $s0, 0($sp)
    /* nop */                                                   // 0x006bd454: nop 
label_0x6bd458:
    goto label_0x6bd478;                                        // 0x006bd458: b 0x6bd478
    v0 = 0;                                                     // 0x006bd45c: move $v0, $zero
label_0x6bd460:
    a0 = s1 << 3;                                               // 0x006bd460: sll $a0, $s1, 3
    a1 = 1;                                                     // 0x006bd464: addiu $a1, $zero, 1
    v0 = 0;                                                     // 0x006bd468: move $v0, $zero
    a0 = a0 + v1;                                               // 0x006bd46c: addu $a0, $a0, $v1
    *(uint64_t*)(a0) = a1;                                      // 0x006bd470: sd $a1, 0($a0)
    *(uint32_t*)((s2) + 4) = s0;                                // 0x006bd474: sw $s0, 4($s2)
label_0x6bd478:
    s0 = *(int64_t*)(sp);                                       // 0x006bd478: ld $s0, 0($sp)
label_0x6bd47c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bd47c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bd480: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bd484: ld $ra, 0x18($sp)
    return;                                                     // 0x006bd488: jr $ra
    sp = sp + 0x20;                                             // 0x006bd48c: addiu $sp, $sp, 0x20
}