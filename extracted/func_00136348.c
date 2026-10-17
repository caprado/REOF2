void func_00136348() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x290;                                           // 0x00136348: addiu $sp, $sp, -0x290
    *(uint64_t*)((sp) + 0x260) = s0;                            // 0x0013634c: sd $s0, 0x260($sp)
    s0 = a0;                                                    // 0x00136350: move $s0, $a0
    *(uint64_t*)((sp) + 0x268) = s1;                            // 0x00136354: sd $s1, 0x268($sp)
    s1 = sp + 0x130;                                            // 0x00136358: addiu $s1, $sp, 0x130
    *(uint64_t*)((sp) + 0x270) = s2;                            // 0x0013635c: sd $s2, 0x270($sp)
    s2 = a1;                                                    // 0x00136360: move $s2, $a1
    *(uint64_t*)((sp) + 0x278) = s3;                            // 0x00136364: sd $s3, 0x278($sp)
    s3 = a2;                                                    // 0x00136368: move $s3, $a2
    a0 = sp;                                                    // 0x0013636c: move $a0, $sp
    a1 = s1;                                                    // 0x00136370: move $a1, $s1
    *(uint64_t*)((sp) + 0x280) = s4;                            // 0x00136374: sd $s4, 0x280($sp)
    *(uint64_t*)((sp) + 0x288) = ra;                            // 0x00136378: sd $ra, 0x288($sp)
    func_00135790();  // 135790                                 // 0x0013637c: jal 0x135790
    a2 = s0;                                                    // 0x00136380: move $a2, $s0
    v0 = *(int8_t*)(sp);                                        // 0x00136384: lb $v0, 0($sp)
    s4 = 0;                                                     // 0x00136388: move $s4, $zero
    if (v0 != 0) goto label_0x1363c0;                           // 0x0013638c: bnez $v0, 0x1363c0
    a0 = sp;                                                    // 0x00136390: move $a0, $sp
    func_001358d8();  // 1358d8                                 // 0x00136394: jal 0x1358d8
    /* nop */                                                   // 0x00136398: nop 
    a0 = 0x22 << 16;                                            // 0x0013639c: lui $a0, 0x22
    v0 = *(int8_t*)(sp);                                        // 0x001363a0: lb $v0, 0($sp)
    if (v0 != 0) goto label_0x1363c0;                           // 0x001363a4: bnez $v0, 0x1363c0
    a0 = 0x002246a0;  // a0 + 0x46a0                            // 0x001363a8: addiu $a0, $a0, 0x46a0
    func_00134ec0();  // 134ec0                                 // 0x001363ac: jal 0x134ec0
    /* nop */                                                   // 0x001363b0: nop 
    goto label_0x1363fc;                                        // 0x001363b4: b 0x1363fc
    v0 = 0;                                                     // 0x001363b8: move $v0, $zero
    /* nop */                                                   // 0x001363bc: nop 
label_0x1363c0:
    a0 = sp;                                                    // 0x001363c0: move $a0, $sp
    func_00136ca8();  // 136ca8                                 // 0x001363c4: jal 0x136ca8
    a1 = s1;                                                    // 0x001363c8: move $a1, $s1
    func_00135220();  // 135220                                 // 0x001363cc: jal 0x135220
    a0 = sp;                                                    // 0x001363d0: move $a0, $sp
    if (v0 == 0) { v0 = s4; goto label_0x1363fc; }              // 0x001363d4: beqzl $v0, 0x1363fc
    /* (delay slot executed only when the branch above is taken) */  // 0x001363d8: move $v0, $s4
    v0 = *(int32_t*)((v0) + 0x48);                              // 0x001363dc: lw $v0, 0x48($v0)
    if (v0 == 0) goto label_0x1363f8;                           // 0x001363e0: beqz $v0, 0x1363f8
    a0 = s0;                                                    // 0x001363e4: move $a0, $s0
    a1 = s2;                                                    // 0x001363e8: move $a1, $s2
    /* call function at address in v0 */                        // 0x001363ec: jalr $v0
    a2 = s3;                                                    // 0x001363f0: move $a2, $s3
    s4 = v0;                                                    // 0x001363f4: move $s4, $v0
label_0x1363f8:
    v0 = s4;                                                    // 0x001363f8: move $v0, $s4
label_0x1363fc:
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x001363fc: ld $s0, 0x260($sp)
    s1 = *(int64_t*)((sp) + 0x268);                             // 0x00136400: ld $s1, 0x268($sp)
    s2 = *(int64_t*)((sp) + 0x270);                             // 0x00136404: ld $s2, 0x270($sp)
    s3 = *(int64_t*)((sp) + 0x278);                             // 0x00136408: ld $s3, 0x278($sp)
    s4 = *(int64_t*)((sp) + 0x280);                             // 0x0013640c: ld $s4, 0x280($sp)
    ra = *(int64_t*)((sp) + 0x288);                             // 0x00136410: ld $ra, 0x288($sp)
    return;                                                     // 0x00136414: jr $ra
    sp = sp + 0x290;                                            // 0x00136418: addiu $sp, $sp, 0x290
}