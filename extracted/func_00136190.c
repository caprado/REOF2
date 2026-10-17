void func_00136190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x280;                                           // 0x00136190: addiu $sp, $sp, -0x280
    *(uint64_t*)((sp) + 0x260) = s0;                            // 0x00136194: sd $s0, 0x260($sp)
    s0 = a0;                                                    // 0x00136198: move $s0, $a0
    *(uint64_t*)((sp) + 0x268) = s1;                            // 0x0013619c: sd $s1, 0x268($sp)
    s1 = sp + 0x130;                                            // 0x001361a0: addiu $s1, $sp, 0x130
    a0 = sp;                                                    // 0x001361a4: move $a0, $sp
    a2 = s0;                                                    // 0x001361a8: move $a2, $s0
    *(uint64_t*)((sp) + 0x270) = ra;                            // 0x001361ac: sd $ra, 0x270($sp)
    func_00135790();  // 135790                                 // 0x001361b0: jal 0x135790
    a1 = s1;                                                    // 0x001361b4: move $a1, $s1
    a0 = 0x22 << 16;                                            // 0x001361b8: lui $a0, 0x22
    v0 = *(int8_t*)((sp) + 0x130);                              // 0x001361bc: lb $v0, 0x130($sp)
    a0 = 0x00224678;  // a0 + 0x4678                            // 0x001361c0: addiu $a0, $a0, 0x4678
    a2 = s0;                                                    // 0x001361c4: move $a2, $s0
    if (v0 == 0) goto label_0x136214;                           // 0x001361c8: beqz $v0, 0x136214
    a1 = s1;                                                    // 0x001361cc: move $a1, $s1
    func_00135548();  // 135548                                 // 0x001361d0: jal 0x135548
    a0 = sp;                                                    // 0x001361d4: move $a0, $sp
    a0 = 0x22 << 16;                                            // 0x001361d8: lui $a0, 0x22
    s0 = v0;                                                    // 0x001361dc: move $s0, $v0
    if (s0 != 0) goto label_0x1361f0;                           // 0x001361e0: bnez $s0, 0x1361f0
    a0 = 0x002246c8;  // a0 + 0x46c8                            // 0x001361e4: addiu $a0, $a0, 0x46c8
    func_00134ec0();  // 134ec0                                 // 0x001361e8: jal 0x134ec0
    /* nop */                                                   // 0x001361ec: nop 
label_0x1361f0:
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x001361f0: lw $v0, 0x40($s0)
    if (v0 == 0) { a0 = 0x22 << 16; goto label_0x136210; }      // 0x001361f4: beqzl $v0, 0x136210
    /* (delay slot executed only when the branch above is taken) */  // 0x001361f8: lui $a0, 0x22
    /* call function at address in v0 */                        // 0x001361fc: jalr $v0
    a0 = s1;                                                    // 0x00136200: move $a0, $s1
    goto label_0x136224;                                        // 0x00136204: b 0x136224
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x00136208: ld $s0, 0x260($sp)
    /* nop */                                                   // 0x0013620c: nop 
label_0x136210:
    a0 = a0 + 0x46f0;                                           // 0x00136210: addiu $a0, $a0, 0x46f0
label_0x136214:
    func_00134ec0();  // 134ec0                                 // 0x00136214: jal 0x134ec0
    /* nop */                                                   // 0x00136218: nop 
    v0 = 0;                                                     // 0x0013621c: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x00136220: ld $s0, 0x260($sp)
label_0x136224:
    s1 = *(int64_t*)((sp) + 0x268);                             // 0x00136224: ld $s1, 0x268($sp)
    ra = *(int64_t*)((sp) + 0x270);                             // 0x00136228: ld $ra, 0x270($sp)
    return;                                                     // 0x0013622c: jr $ra
    sp = sp + 0x280;                                            // 0x00136230: addiu $sp, $sp, 0x280
}