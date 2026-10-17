void func_006fb2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fb2d0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fb2d4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fb2d8: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006fb2dc: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006fb2e0: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006fb2e4: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fb2e8: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fb2ec: sd $s1, 0x10($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006fb2f0: lw $v0, 0($s2)
    if (v0 <= 0) goto label_0x6fb340;                           // 0x006fb2f4: blez $v0, 0x6fb340
    s0 = 0;                                                     // 0x006fb2f8: move $s0, $zero
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006fb2fc: lw $v1, 4($s2)
label_0x6fb300:
    v0 = s0 << 2;                                               // 0x006fb300: sll $v0, $s0, 2
    v0 = v0 + v1;                                               // 0x006fb304: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x006fb308: lw $s1, 0($v0)
    func_006fb0b0();  // 6fb0b0                                 // 0x006fb30c: jal 0x6fb0b0
    a0 = s1;                                                    // 0x006fb310: move $a0, $s1
    a0 = v0;                                                    // 0x006fb314: move $a0, $v0
    func_006fb0d0();  // 6fb0d0                                 // 0x006fb318: jal 0x6fb0d0
    a1 = s3;                                                    // 0x006fb31c: move $a1, $s3
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x6fb330; } // 0x006fb320: bnezl $v0, 0x6fb330
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb324: lw $v0, 0($s2)
    goto label_0x6fb344;                                        // 0x006fb328: b 0x6fb344
    v0 = s1;                                                    // 0x006fb32c: move $v0, $s1
label_0x6fb330:
    s0 = s0 + 1;                                                // 0x006fb330: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fb334: slt $v0, $s0, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s2) + 4); goto label_0x6fb300; }  // 0x006fb338: bnezl $v0, 0x6fb300
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb33c: lw $v1, 4($s2)
label_0x6fb340:
    v0 = 0;                                                     // 0x006fb340: move $v0, $zero
label_0x6fb344:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fb344: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fb348: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fb34c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fb350: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fb354: ld $s0, 0($sp)
    return;                                                     // 0x006fb358: jr $ra
    sp = sp + 0x50;                                             // 0x006fb35c: addiu $sp, $sp, 0x50
}