void func_006d7268() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d7268: addiu $sp, $sp, -0x40
    v0 = 0x74 << 16;                                            // 0x006d726c: lui $v0, 0x74
    v1 = a0;                                                    // 0x006d7270: move $v1, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d7274: sd $s1, 0x20($sp)
    a0 = g_00742490;  // Global at 0x00742490                   // 0x006d7278: lw $a0, 0x2490($v0)
    s1 = a1;                                                    // 0x006d727c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d7280: sd $ra, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d7284: sd $s0, 0x10($sp)
    if (a0 == 0) goto label_0x6d7308;                           // 0x006d7288: beqz $a0, 0x6d7308
    v0 = 0;                                                     // 0x006d728c: move $v0, $zero
    v0 = 0xffff << 16;                                          // 0x006d7290: lui $v0, 0xffff
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006d7294: sw $v1, 8($sp)
    v0 = 0xffff7fff;  // v0 | 0x7fff                            // 0x006d7298: ori $v0, $v0, 0x7fff
    a1 = sp;                                                    // 0x006d729c: move $a1, $sp
    s1 = s1 & v0;                                               // 0x006d72a0: and $s1, $s1, $v0
    func_006d59e8();  // 6d59e8                                 // 0x006d72a4: jal 0x6d59e8
    *(uint32_t*)(sp) = s1;                                      // 0x006d72a8: sw $s1, 0($sp)
    s0 = v0;                                                    // 0x006d72ac: move $s0, $v0
    if (s0 == 0) goto label_0x6d7304;                           // 0x006d72b0: beqz $s0, 0x6d7304
    v0 = 0x74 << 16;                                            // 0x006d72b4: lui $v0, 0x74
    v1 = g_007424a0;  // Global at 0x007424a0                   // 0x006d72b8: lw $v1, 0x24a0($v0)
    if (v1 == 0) goto label_0x6d72f4;                           // 0x006d72bc: beqz $v1, 0x6d72f4
    /* nop */                                                   // 0x006d72c0: nop 
    v0 = *(int32_t*)(v1);                                       // 0x006d72c4: lw $v0, 0($v1)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006d72c8: slt $v0, $s1, $v0
    if (v0 == 0) goto label_0x6d72f4;                           // 0x006d72cc: beqz $v0, 0x6d72f4
    /* nop */                                                   // 0x006d72d0: nop 
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006d72d4: lw $v0, 4($v1)
    v1 = s1 << 2;                                               // 0x006d72d8: sll $v1, $s1, 2
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d72dc: lw $a0, 8($s0)
    v1 = v1 + v0;                                               // 0x006d72e0: addu $v1, $v1, $v0
    a1 = *(int32_t*)(s0);                                       // 0x006d72e4: lw $a1, 0($s0)
    v0 = *(int32_t*)(v1);                                       // 0x006d72e8: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006d72ec: jalr $v0
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006d72f0: lw $a2, 0xc($s0)
label_0x6d72f4:
    func_006e0178();  // 6e0178                                 // 0x006d72f4: jal 0x6e0178
    a0 = s0;                                                    // 0x006d72f8: move $a0, $s0
    goto label_0x6d7308;                                        // 0x006d72fc: b 0x6d7308
    v0 = 1;                                                     // 0x006d7300: addiu $v0, $zero, 1
label_0x6d7304:
    v0 = 0;                                                     // 0x006d7304: move $v0, $zero
label_0x6d7308:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d7308: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d730c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d7310: ld $s0, 0x10($sp)
    return;                                                     // 0x006d7314: jr $ra
    sp = sp + 0x40;                                             // 0x006d7318: addiu $sp, $sp, 0x40
}