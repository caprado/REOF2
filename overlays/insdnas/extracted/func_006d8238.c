void func_006d8238() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d8238: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006d823c: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x006d8240: move $s7, $a0
    a0 = a3;                                                    // 0x006d8244: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006d8248: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d824c: sd $s1, 8($sp)
    s0 = 0;                                                     // 0x006d8250: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d8254: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d8258: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006d825c: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d8260: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x006d8264: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d8268: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006d826c: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d8270: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006d8274: sd $fp, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006d8278: sd $ra, 0x48($sp)
    func_006d7ab8();  // 6d7ab8                                 // 0x006d827c: jal 0x6d7ab8
    s6 = a1;                                                    // 0x006d8280: move $s6, $a1
    s2 = v0;                                                    // 0x006d8284: move $s2, $v0
    s1 = (unsigned)s2 >> 0x1c;                                  // 0x006d8288: srl $s1, $s2, 0x1c
    if (s1 == 0) { s0 = *(int64_t*)(sp); goto label_0x6d82e0; } // 0x006d828c: beqzl $s1, 0x6d82e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8290: ld $s0, 0($sp)
    v0 = 0x6e << 16;                                            // 0x006d8294: lui $v0, 0x6e
    fp = 0x006e01c0;  // v0 + 0x1c0                             // 0x006d8298: addiu $fp, $v0, 0x1c0
    v1 = s0 << 2;                                               // 0x006d829c: sll $v1, $s0, 2
label_0x6d82a0:
    s0 = s0 + 1;                                                // 0x006d82a0: addiu $s0, $s0, 1
    v1 = s2 >> v1;                                              // 0x006d82a4: srav $v1, $s2, $v1
    a0 = s7;                                                    // 0x006d82a8: move $a0, $s7
    v1 = v1 & 0xf;                                              // 0x006d82ac: andi $v1, $v1, 0xf
    a1 = s6;                                                    // 0x006d82b0: move $a1, $s6
    v1 = v1 << 2;                                               // 0x006d82b4: sll $v1, $v1, 2
    a2 = s5;                                                    // 0x006d82b8: move $a2, $s5
    v1 = v1 + fp;                                               // 0x006d82bc: addu $v1, $v1, $fp
    a3 = s4;                                                    // 0x006d82c0: move $a3, $s4
    v0 = *(int32_t*)(v1);                                       // 0x006d82c4: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006d82c8: jalr $v0
    t0 = s3;                                                    // 0x006d82cc: move $t0, $s3
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006d82d0: slt $v1, $s0, $s1
    if (v1 != 0) goto label_0x6d82a0;                           // 0x006d82d4: bnez $v1, 0x6d82a0
    v1 = s0 << 2;                                               // 0x006d82d8: sll $v1, $s0, 2
    s0 = *(int64_t*)(sp);                                       // 0x006d82dc: ld $s0, 0($sp)
label_0x6d82e0:
    v0 = 0;                                                     // 0x006d82e0: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d82e4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d82e8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d82ec: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d82f0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d82f4: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d82f8: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006d82fc: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006d8300: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006d8304: ld $ra, 0x48($sp)
    return;                                                     // 0x006d8308: jr $ra
    sp = sp + 0x50;                                             // 0x006d830c: addiu $sp, $sp, 0x50
}