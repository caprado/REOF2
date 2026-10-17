void func_00168238() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00168238: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0016823c: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x00168240: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00168244: sd $s1, 0x28($sp)
    s1 = a1;                                                    // 0x00168248: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0016824c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x00168250: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00168254: sd $ra, 0x40($sp)
    func_001580b0();  // 1580b0                                 // 0x00168258: jal 0x1580b0
    s3 = a2;                                                    // 0x0016825c: move $s3, $a2
    s2 = v0;                                                    // 0x00168260: move $s2, $v0
    a3 = sp + 0x10;                                             // 0x00168264: addiu $a3, $sp, 0x10
    a1 = s0;                                                    // 0x00168268: move $a1, $s0
    a2 = s1;                                                    // 0x0016826c: move $a2, $s1
    a0 = s2;                                                    // 0x00168270: move $a0, $s2
    if (s2 == 0) goto label_0x1682b4;                           // 0x00168274: beqz $s2, 0x1682b4
    t0 = sp + 0x14;                                             // 0x00168278: addiu $t0, $sp, 0x14
    func_001560c0();  // 1560c0                                 // 0x0016827c: jal 0x1560c0
    /* nop */                                                   // 0x00168280: nop 
    v1 = 1 << 16;                                               // 0x00168284: lui $v1, 1
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x00168288: lw $v0, 0x14($sp)
    a1 = sp;                                                    // 0x0016828c: move $a1, $sp
    v0 = v0 & v1;                                               // 0x00168290: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x1682b4;                           // 0x00168294: beqz $v0, 0x1682b4
    a0 = s2;                                                    // 0x00168298: move $a0, $s2
    func_00157a90();  // 157a90                                 // 0x0016829c: jal 0x157a90
    /* nop */                                                   // 0x001682a0: nop 
    func_00158228();  // 158228                                 // 0x001682a4: jal 0x158228
    a0 = s2;                                                    // 0x001682a8: move $a0, $s2
    v1 = *(int32_t*)((sp) + 8);                                 // 0x001682ac: lw $v1, 8($sp)
    *(uint32_t*)(s3) = v1;                                      // 0x001682b0: sw $v1, 0($s3)
label_0x1682b4:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x001682b4: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x001682b8: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x001682bc: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x001682c0: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001682c4: ld $ra, 0x40($sp)
    return;                                                     // 0x001682c8: jr $ra
    sp = sp + 0x50;                                             // 0x001682cc: addiu $sp, $sp, 0x50
}