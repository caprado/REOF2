void func_006c5188() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c5188: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c518c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c5190: sd $s3, 0x30($sp)
    s4 = t1;                                                    // 0x006c5194: move $s4, $t1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c5198: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006c519c: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c51a0: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006c51a4: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c51a8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c51ac: sd $ra, 0x50($sp)
    s0 = a2;                                                    // 0x006c51b0: move $s0, $a2
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c51b4: lw $v1, 4($s0)
    if (v1 == 0) goto label_0x6c51dc;                           // 0x006c51b8: beqz $v1, 0x6c51dc
    s1 = a3;                                                    // 0x006c51bc: move $s1, $a3
    v0 = 1;                                                     // 0x006c51c0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6c51e8;                          // 0x006c51c4: bne $v1, $v0, 0x6c51e8
    /* nop */                                                   // 0x006c51c8: nop 
    v0 = *(int32_t*)(s0);                                       // 0x006c51cc: lw $v0, 0($s0)
    v1 = *(int64_t*)(v0);                                       // 0x006c51d0: ld $v1, 0($v0)
    if (v1 != 0) goto label_0x6c51e8;                           // 0x006c51d4: bnez $v1, 0x6c51e8
    /* nop */                                                   // 0x006c51d8: nop 
label_0x6c51dc:
    a0 = s2;                                                    // 0x006c51dc: move $a0, $s2
    goto label_0x6c521c;                                        // 0x006c51e0: b 0x6c521c
    a1 = 0;                                                     // 0x006c51e4: move $a1, $zero
label_0x6c51e8:
    if (s1 == 0) { v0 = *(int32_t*)(s3); goto label_0x6c5248; } // 0x006c51e8: beqzl $s1, 0x6c5248
    /* (delay slot executed only when the branch above is taken) */  // 0x006c51ec: lw $v0, 0($s3)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c51f0: lw $v1, 4($s1)
    if (v1 == 0) goto label_0x6c5214;                           // 0x006c51f4: beqz $v1, 0x6c5214
    v0 = 1;                                                     // 0x006c51f8: addiu $v0, $zero, 1
    if (v1 != v0) { v0 = *(int32_t*)(s3); goto label_0x6c5248; }  // 0x006c51fc: bnel $v1, $v0, 0x6c5248
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5200: lw $v0, 0($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006c5204: lw $v0, 0($s1)
    v1 = *(int64_t*)(v0);                                       // 0x006c5208: ld $v1, 0($v0)
    if (v1 != 0) goto label_0x6c522c;                           // 0x006c520c: bnez $v1, 0x6c522c
    v0 = 1;                                                     // 0x006c5210: addiu $v0, $zero, 1
label_0x6c5214:
    a0 = s2;                                                    // 0x006c5214: move $a0, $s2
    a1 = 1;                                                     // 0x006c5218: addiu $a1, $zero, 1
label_0x6c521c:
    func_006c48d8();  // 6c48d8                                 // 0x006c521c: jal 0x6c48d8
    /* nop */                                                   // 0x006c5220: nop 
    goto label_0x6c5274;                                        // 0x006c5224: b 0x6c5274
    v0 = 0;                                                     // 0x006c5228: move $v0, $zero
label_0x6c522c:
    if (v1 != v0) { v0 = *(int32_t*)(s3); goto label_0x6c5248; }  // 0x006c522c: bnel $v1, $v0, 0x6c5248
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5230: lw $v0, 0($s3)
    a0 = s2;                                                    // 0x006c5234: move $a0, $s2
    func_006c47a0();  // 6c47a0                                 // 0x006c5238: jal 0x6c47a0
    a1 = s0;                                                    // 0x006c523c: move $a1, $s0
    goto label_0x6c5274;                                        // 0x006c5240: b 0x6c5274
    v0 = 0;                                                     // 0x006c5244: move $v0, $zero
label_0x6c5248:
    a0 = s0;                                                    // 0x006c5248: move $a0, $s0
    func_006c4468();  // 6c4468                                 // 0x006c524c: jal 0x6c4468
    a1 = *(int32_t*)(v0);                                       // 0x006c5250: lw $a1, 0($v0)
    v1 = *(int32_t*)(s3);                                       // 0x006c5254: lw $v1, 0($s3)
    a0 = s3;                                                    // 0x006c5258: move $a0, $s3
    a1 = s2;                                                    // 0x006c525c: move $a1, $s2
    a2 = s0;                                                    // 0x006c5260: move $a2, $s0
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006c5264: lw $v0, 0xc($v1)
    a3 = s1;                                                    // 0x006c5268: move $a3, $s1
    /* call function at address in v0 */                        // 0x006c526c: jalr $v0
    t0 = s4;                                                    // 0x006c5270: move $t0, $s4
label_0x6c5274:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c5274: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c5278: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c527c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c5280: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5284: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5288: ld $s0, 0($sp)
    return;                                                     // 0x006c528c: jr $ra
    sp = sp + 0x60;                                             // 0x006c5290: addiu $sp, $sp, 0x60
}