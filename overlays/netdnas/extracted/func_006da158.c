void func_006da158() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006da158: addiu $sp, $sp, -0x90
    v1 = 0;                                                     // 0x006da15c: move $v1, $zero
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006da160: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006da164: sd $s3, 0x60($sp)
    s4 = a2;                                                    // 0x006da168: move $s4, $a2
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006da16c: sd $s2, 0x50($sp)
    s3 = a1;                                                    // 0x006da170: move $s3, $a1
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006da174: sd $s1, 0x40($sp)
    s2 = a3;                                                    // 0x006da178: move $s2, $a3
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006da17c: sd $s0, 0x30($sp)
    s1 = a0;                                                    // 0x006da180: move $s1, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006da184: sd $ra, 0x80($sp)
    a2 = 0;                                                     // 0x006da188: move $a2, $zero
    a1 = *(int32_t*)(s1);                                       // 0x006da18c: lw $a1, 0($s1)
    v0 = *(int32_t*)((a1) + 0x20);                              // 0x006da190: lw $v0, 0x20($a1)
    if (v0 == 0) goto label_0x6da1d0;                           // 0x006da194: beqz $v0, 0x6da1d0
    s0 = 0;                                                     // 0x006da198: move $s0, $zero
    goto label_0x6da1c4;                                        // 0x006da19c: b 0x6da1c4
    a0 = *(int32_t*)(s2);                                       // 0x006da1a0: lw $a0, 0($s2)
    /* nop */                                                   // 0x006da1a4: nop 
label_0x6da1a8:
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006da1a8: slti $v0, $v1, 4
    if (v0 == 0) goto label_0x6da1d0;                           // 0x006da1ac: beqz $v0, 0x6da1d0
    v0 = v1 << 2;                                               // 0x006da1b0: sll $v0, $v1, 2
    v0 = a1 + v0;                                               // 0x006da1b4: addu $v0, $a1, $v0
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x006da1b8: lw $v0, 0x20($v0)
    if (v0 == 0) goto label_0x6da1d0;                           // 0x006da1bc: beqz $v0, 0x6da1d0
    /* nop */                                                   // 0x006da1c0: nop 
label_0x6da1c4:
    if (a0 != v0) goto label_0x6da1a8;                          // 0x006da1c4: bne $a0, $v0, 0x6da1a8
    v1 = v1 + 1;                                                // 0x006da1c8: addiu $v1, $v1, 1
    a2 = 1;                                                     // 0x006da1cc: addiu $a2, $zero, 1
label_0x6da1d0:
    if (a2 != 0) goto label_0x6da1f4;                           // 0x006da1d0: bnez $a2, 0x6da1f4
    a0 = 6;                                                     // 0x006da1d4: addiu $a0, $zero, 6
    a1 = 0x7b;                                                  // 0x006da1d8: addiu $a1, $zero, 0x7b
    a2 = 0x7a;                                                  // 0x006da1dc: addiu $a2, $zero, 0x7a
    a3 = 0;                                                     // 0x006da1e0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006da1e4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006da1e8: move $t0, $zero
    goto label_0x6da280;                                        // 0x006da1ec: b 0x6da280
    /* nop */                                                   // 0x006da1f0: nop 
label_0x6da1f4:
    func_006d4458();  // 6d4458                                 // 0x006da1f4: jal 0x6d4458
    /* nop */                                                   // 0x006da1f8: nop 
    s0 = v0;                                                    // 0x006da1fc: move $s0, $v0
    if (s0 == 0) goto label_0x6da294;                           // 0x006da200: beqz $s0, 0x6da294
    v0 = -1;                                                    // 0x006da204: addiu $v0, $zero, -1
    a0 = s0;                                                    // 0x006da208: move $a0, $s0
    func_006d4518();  // 6d4518                                 // 0x006da20c: jal 0x6d4518
    a1 = s1;                                                    // 0x006da210: move $a1, $s1
    if (v0 == 0) goto label_0x6da280;                           // 0x006da214: beqz $v0, 0x6da280
    a0 = s0;                                                    // 0x006da218: move $a0, $s0
    a1 = sp;                                                    // 0x006da21c: move $a1, $sp
    func_006d1b80();  // 6d1b80                                 // 0x006da220: jal 0x6d1b80
    a2 = sp + 0x20;                                             // 0x006da224: addiu $a2, $sp, 0x20
    v0 = *(int32_t*)(s1);                                       // 0x006da228: lw $v0, 0($s1)
    v1 = *(int32_t*)((v0) + 0x1c);                              // 0x006da22c: lw $v1, 0x1c($v0)
    if (v1 == 0) goto label_0x6da26c;                           // 0x006da230: beqz $v1, 0x6da26c
    a0 = 6;                                                     // 0x006da234: addiu $a0, $zero, 6
    func_006d44d0();  // 6d44d0                                 // 0x006da238: jal 0x6d44d0
    a0 = s0;                                                    // 0x006da23c: move $a0, $s0
    v1 = *(int32_t*)(s1);                                       // 0x006da240: lw $v1, 0($s1)
    a3 = s3;                                                    // 0x006da244: move $a3, $s3
    t1 = *(int32_t*)((s2) + 0xc);                               // 0x006da248: lw $t1, 0xc($s2)
    t0 = s4;                                                    // 0x006da24c: move $t0, $s4
    a0 = *(int32_t*)(v1);                                       // 0x006da250: lw $a0, 0($v1)
    a1 = sp;                                                    // 0x006da254: move $a1, $sp
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x006da258: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x006da25c: jalr $v0
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006da260: lw $a2, 0x20($sp)
    goto label_0x6da298;                                        // 0x006da264: b 0x6da298
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006da268: ld $ra, 0x80($sp)
label_0x6da26c:
    a1 = 0x7b;                                                  // 0x006da26c: addiu $a1, $zero, 0x7b
    a2 = 0x77;                                                  // 0x006da270: addiu $a2, $zero, 0x77
    a3 = 0;                                                     // 0x006da274: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006da278: jal 0x6d2f80
    t0 = 0;                                                     // 0x006da27c: move $t0, $zero
label_0x6da280:
    if (s0 == 0) goto label_0x6da294;                           // 0x006da280: beqz $s0, 0x6da294
    v0 = -1;                                                    // 0x006da284: addiu $v0, $zero, -1
    func_006d44d0();  // 6d44d0                                 // 0x006da288: jal 0x6d44d0
    a0 = s0;                                                    // 0x006da28c: move $a0, $s0
    v0 = -1;                                                    // 0x006da290: addiu $v0, $zero, -1
label_0x6da294:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006da294: ld $ra, 0x80($sp)
label_0x6da298:
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006da298: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006da29c: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006da2a0: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006da2a4: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006da2a8: ld $s0, 0x30($sp)
    return;                                                     // 0x006da2ac: jr $ra
    sp = sp + 0x90;                                             // 0x006da2b0: addiu $sp, $sp, 0x90
}