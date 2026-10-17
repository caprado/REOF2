void func_00171540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00171540: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00171544: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x00171548: move $s0, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0017154c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00171550: move $s1, $a1
    a2 = sp + 4;                                                // 0x00171554: addiu $a2, $sp, 4
    a3 = sp + 8;                                                // 0x00171558: addiu $a3, $sp, 8
    a1 = sp;                                                    // 0x0017155c: move $a1, $sp
    t0 = sp + 0xc;                                              // 0x00171560: addiu $t0, $sp, 0xc
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00171564: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00171568: sd $ra, 0x28($sp)
    func_00170960();  // 170960                                 // 0x0017156c: jal 0x170960
    s2 = a0;                                                    // 0x00171570: move $s2, $a0
    a0 = *(int32_t*)(sp);                                       // 0x00171574: lw $a0, 0($sp)
    v0 = 0xfff << 16;                                           // 0x00171578: lui $v0, 0xfff
    a2 = *(int32_t*)((sp) + 8);                                 // 0x0017157c: lw $a2, 8($sp)
    v0 = 0x0fffffff;  // v0 | 0xffff                            // 0x00171580: ori $v0, $v0, 0xffff
    v1 = 0x2000 << 16;                                          // 0x00171584: lui $v1, 0x2000
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00171588: lw $a1, 4($sp)
    a3 = *(int32_t*)((sp) + 0xc);                               // 0x0017158c: lw $a3, 0xc($sp)
    a0 = a0 & v0;                                               // 0x00171590: and $a0, $a0, $v0
    a2 = a2 & v0;                                               // 0x00171594: and $a2, $a2, $v0
    t0 = s1;                                                    // 0x00171598: move $t0, $s1
    t1 = s0;                                                    // 0x0017159c: move $t1, $s0
    a0 = a0 | v1;                                               // 0x001715a0: or $a0, $a0, $v1
    a2 = a2 | v1;                                               // 0x001715a4: or $a2, $a2, $v1
    t2 = 0;                                                     // 0x001715a8: move $t2, $zero
    func_001718a0();  // 1718a0                                 // 0x001715ac: jal 0x1718a0
    t3 = 0;                                                     // 0x001715b0: move $t3, $zero
    a0 = s2;                                                    // 0x001715b4: move $a0, $s2
    s0 = v0;                                                    // 0x001715b8: move $s0, $v0
    func_00170a50();  // 170a50                                 // 0x001715bc: jal 0x170a50
    a1 = s0;                                                    // 0x001715c0: move $a1, $s0
    v0 = s0;                                                    // 0x001715c4: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x001715c8: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001715cc: ld $s0, 0x10($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001715d0: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x001715d4: ld $ra, 0x28($sp)
    return;                                                     // 0x001715d8: jr $ra
    sp = sp + 0x30;                                             // 0x001715dc: addiu $sp, $sp, 0x30
}