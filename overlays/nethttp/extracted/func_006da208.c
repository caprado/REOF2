void func_006da208() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006da208: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006da20c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006da210: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006da214: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006da218: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006da21c: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006da220: sd $s0, 0($sp)
    v1 = *(int32_t*)(s1);                                       // 0x006da224: lw $v1, 0($s1)
    v0 = *(int32_t*)(s2);                                       // 0x006da228: lw $v0, 0($s2)
    if (v1 == v0) goto label_0x6da240;                          // 0x006da22c: beq $v1, $v0, 0x6da240
    a0 = 6;                                                     // 0x006da230: addiu $a0, $zero, 6
    a1 = 0x68;                                                  // 0x006da234: addiu $a1, $zero, 0x68
    goto label_0x6da258;                                        // 0x006da238: b 0x6da258
    a2 = 0x66;                                                  // 0x006da23c: addiu $a2, $zero, 0x66
label_0x6da240:
    func_006da340();  // 6da340                                 // 0x006da240: jal 0x6da340
    a0 = s2;                                                    // 0x006da244: move $a0, $s2
    if (v0 == 0) goto label_0x6da26c;                           // 0x006da248: beqz $v0, 0x6da26c
    a0 = 6;                                                     // 0x006da24c: addiu $a0, $zero, 6
    a1 = 0x68;                                                  // 0x006da250: addiu $a1, $zero, 0x68
    a2 = 0x73;                                                  // 0x006da254: addiu $a2, $zero, 0x73
label_0x6da258:
    a3 = 0;                                                     // 0x006da258: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006da25c: jal 0x6d3230
    t0 = 0;                                                     // 0x006da260: move $t0, $zero
    goto label_0x6da328;                                        // 0x006da264: b 0x6da328
    v0 = 0;                                                     // 0x006da268: move $v0, $zero
label_0x6da26c:
    v1 = *(int32_t*)(s1);                                       // 0x006da26c: lw $v1, 0($s1)
    v0 = 0x74;                                                  // 0x006da270: addiu $v0, $zero, 0x74
    if (v1 != v0) goto label_0x6da328;                          // 0x006da274: bne $v1, $v0, 0x6da328
    v0 = 1;                                                     // 0x006da278: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006da27c: lw $v0, 0xc($s2)
    func_006c4540();  // 6c4540                                 // 0x006da280: jal 0x6c4540
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006da284: lw $a0, 0xc($v0)
    s0 = v0;                                                    // 0x006da288: move $s0, $v0
    if (s0 == 0) goto label_0x6da328;                           // 0x006da28c: beqz $s0, 0x6da328
    v0 = 0;                                                     // 0x006da290: move $v0, $zero
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006da294: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006da298: lw $a0, 0xc($v0)
    if (a0 == 0) { *(uint32_t*)((v0) + 0xc) = s0; goto label_0x6da2b4; }  // 0x006da29c: beqzl $a0, 0x6da2b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006da2a0: sw $s0, 0xc($v0)
    func_006c41e8();  // 6c41e8                                 // 0x006da2a4: jal 0x6c41e8
    /* nop */                                                   // 0x006da2a8: nop 
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006da2ac: lw $v0, 0xc($s1)
    *(uint32_t*)((v0) + 0xc) = s0;                              // 0x006da2b0: sw $s0, 0xc($v0)
label_0x6da2b4:
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006da2b4: lw $v0, 0xc($s2)
    func_006c4540();  // 6c4540                                 // 0x006da2b8: jal 0x6c4540
    a0 = *(int32_t*)((v0) + 0x10);                              // 0x006da2bc: lw $a0, 0x10($v0)
    s0 = v0;                                                    // 0x006da2c0: move $s0, $v0
    if (s0 == 0) goto label_0x6da328;                           // 0x006da2c4: beqz $s0, 0x6da328
    v0 = 0;                                                     // 0x006da2c8: move $v0, $zero
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006da2cc: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((v0) + 0x10);                              // 0x006da2d0: lw $a0, 0x10($v0)
    if (a0 == 0) { *(uint32_t*)((v0) + 0x10) = s0; goto label_0x6da2ec; }  // 0x006da2d4: beqzl $a0, 0x6da2ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006da2d8: sw $s0, 0x10($v0)
    func_006c41e8();  // 6c41e8                                 // 0x006da2dc: jal 0x6c41e8
    /* nop */                                                   // 0x006da2e0: nop 
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006da2e4: lw $v0, 0xc($s1)
    *(uint32_t*)((v0) + 0x10) = s0;                             // 0x006da2e8: sw $s0, 0x10($v0)
label_0x6da2ec:
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006da2ec: lw $v0, 0xc($s2)
    func_006c4540();  // 6c4540                                 // 0x006da2f0: jal 0x6c4540
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x006da2f4: lw $a0, 0x14($v0)
    s0 = v0;                                                    // 0x006da2f8: move $s0, $v0
    if (s0 == 0) goto label_0x6da328;                           // 0x006da2fc: beqz $s0, 0x6da328
    v0 = 0;                                                     // 0x006da300: move $v0, $zero
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006da304: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x006da308: lw $a0, 0x14($v0)
    if (a0 == 0) { *(uint32_t*)((v0) + 0x14) = s0; goto label_0x6da324; }  // 0x006da30c: beqzl $a0, 0x6da324
    /* (delay slot executed only when the branch above is taken) */  // 0x006da310: sw $s0, 0x14($v0)
    func_006c41e8();  // 6c41e8                                 // 0x006da314: jal 0x6c41e8
    /* nop */                                                   // 0x006da318: nop 
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006da31c: lw $v0, 0xc($s1)
    *(uint32_t*)((v0) + 0x14) = s0;                             // 0x006da320: sw $s0, 0x14($v0)
label_0x6da324:
    v0 = 1;                                                     // 0x006da324: addiu $v0, $zero, 1
label_0x6da328:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006da328: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006da32c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006da330: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006da334: ld $s0, 0($sp)
    return;                                                     // 0x006da338: jr $ra
    sp = sp + 0x40;                                             // 0x006da33c: addiu $sp, $sp, 0x40
}