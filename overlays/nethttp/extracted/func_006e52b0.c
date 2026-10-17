void func_006e52b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006e52b0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e52b4: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e52b8: sd $s2, 0x30($sp)
    s3 = a2;                                                    // 0x006e52bc: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e52c0: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006e52c4: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e52c8: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006e52cc: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e52d0: sd $ra, 0x50($sp)
    if (s1 == 0) goto label_0x6e52e0;                           // 0x006e52d4: beqz $s1, 0x6e52e0
    s0 = 0;                                                     // 0x006e52d8: move $s0, $zero
    s0 = *(int32_t*)(s1);                                       // 0x006e52dc: lw $s0, 0($s1)
label_0x6e52e0:
    if (s0 != 0) { a1 = *(int32_t*)(s2); goto label_0x6e5300; } // 0x006e52e0: bnezl $s0, 0x6e5300
    /* (delay slot executed only when the branch above is taken) */  // 0x006e52e4: lw $a1, 0($s2)
    func_006e4ce8();  // 6e4ce8                                 // 0x006e52e8: jal 0x6e4ce8
    /* nop */                                                   // 0x006e52ec: nop 
    s0 = v0;                                                    // 0x006e52f0: move $s0, $v0
    if (s0 == 0) goto label_0x6e534c;                           // 0x006e52f4: beqz $s0, 0x6e534c
    /* nop */                                                   // 0x006e52f8: nop 
    a1 = *(int32_t*)(s2);                                       // 0x006e52fc: lw $a1, 0($s2)
label_0x6e5300:
    a2 = s3;                                                    // 0x006e5300: move $a2, $s3
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e5304: lw $a0, 4($s0)
    func_006ddea8();  // 6ddea8                                 // 0x006e5308: jal 0x6ddea8
    a3 = sp;                                                    // 0x006e530c: move $a3, $sp
    if (v0 != 0) goto label_0x6e532c;                           // 0x006e5310: bnez $v0, 0x6e532c
    /* nop */                                                   // 0x006e5314: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e5318: lw $a0, 4($s0)
    func_006de730();  // 6de730                                 // 0x006e531c: jal 0x6de730
    a1 = 0;                                                     // 0x006e5320: move $a1, $zero
    if (v0 == 0) goto label_0x6e534c;                           // 0x006e5324: beqz $v0, 0x6e534c
    /* nop */                                                   // 0x006e5328: nop 
label_0x6e532c:
    if (s1 == 0) goto label_0x6e5340;                           // 0x006e532c: beqz $s1, 0x6e5340
    /* nop */                                                   // 0x006e5330: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006e5334: lw $v0, 0($s1)
    if (s0 == v0) { s0 = 0; goto label_0x6e534c; }              // 0x006e5338: beql $s0, $v0, 0x6e534c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e533c: move $s0, $zero
label_0x6e5340:
    func_006e4c50();  // 6e4c50                                 // 0x006e5340: jal 0x6e4c50
    a0 = s0;                                                    // 0x006e5344: move $a0, $s0
    s0 = 0;                                                     // 0x006e5348: move $s0, $zero
label_0x6e534c:
    if (s1 == 0) goto label_0x6e5360;                           // 0x006e534c: beqz $s1, 0x6e5360
    v0 = s0;                                                    // 0x006e5350: move $v0, $s0
    if (s0 != 0) { *(uint32_t*)(s1) = s0; goto label_0x6e5360; }  // 0x006e5354: bnezl $s0, 0x6e5360
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5358: sw $s0, 0($s1)
    v0 = s0;                                                    // 0x006e535c: move $v0, $s0
label_0x6e5360:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e5360: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e5364: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e5368: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e536c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e5370: ld $s0, 0x10($sp)
    return;                                                     // 0x006e5374: jr $ra
    sp = sp + 0x60;                                             // 0x006e5378: addiu $sp, $sp, 0x60
}