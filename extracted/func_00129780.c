void func_00129780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00129780: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00129784: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00129788: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012978c: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00129790: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00129794: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00129798: move $s2, $a1
    a0 = 6;                                                     // 0x0012979c: addiu $a0, $zero, 6
    a2 = s0;                                                    // 0x001297a0: move $a2, $s0
    a1 = 0;                                                     // 0x001297a4: move $a1, $zero
    a3 = s2;                                                    // 0x001297a8: move $a3, $s2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001297ac: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001297b0: sd $ra, 0x20($sp)
    func_001281b8();  // 1281b8                                 // 0x001297b4: jal 0x1281b8
    t0 = s1;                                                    // 0x001297b8: move $t0, $s1
    if (s0 != 0) { v0 = *(int8_t*)((s0) + 1); goto label_0x1297d0; }  // 0x001297bc: bnezl $s0, 0x1297d0
    /* (delay slot executed only when the branch above is taken) */  // 0x001297c0: lb $v0, 1($s0)
    a0 = 0x22 << 16;                                            // 0x001297c4: lui $a0, 0x22
    goto label_0x129824;                                        // 0x001297c8: b 0x129824
    a0 = 0x00222988;  // a0 + 0x2988                            // 0x001297cc: addiu $a0, $a0, 0x2988
label_0x1297d0:
    s3 = 2;                                                     // 0x001297d0: addiu $s3, $zero, 2
    if (v0 != s3) goto label_0x1297e4;                          // 0x001297d4: bne $v0, $s3, 0x1297e4
    /* nop */                                                   // 0x001297d8: nop 
    func_001294a0();  // 1294a0                                 // 0x001297dc: jal 0x1294a0
    a0 = s0;                                                    // 0x001297e0: move $a0, $s0
label_0x1297e4:
    if (s1 != 0) goto label_0x1297f8;                           // 0x001297e4: bnez $s1, 0x1297f8
    v0 = 1;                                                     // 0x001297e8: addiu $v0, $zero, 1
    goto label_0x129838;                                        // 0x001297ec: b 0x129838
    *(uint32_t*)((s0) + 0x14) = s2;                             // 0x001297f0: sw $s2, 0x14($s0)
    /* nop */                                                   // 0x001297f4: nop 
label_0x1297f8:
    if (s1 != v0) goto label_0x129808;                          // 0x001297f8: bne $s1, $v0, 0x129808
    /* nop */                                                   // 0x001297fc: nop 
    goto label_0x129814;                                        // 0x00129800: b 0x129814
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x00129804: lw $v0, 0x14($s0)
label_0x129808:
    if (s1 != s3) goto label_0x129820;                          // 0x00129808: bne $s1, $s3, 0x129820
    a0 = 0x22 << 16;                                            // 0x0012980c: lui $a0, 0x22
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00129810: lw $v0, 0xc($s0)
label_0x129814:
    v0 = v0 + s2;                                               // 0x00129814: addu $v0, $v0, $s2
    goto label_0x129838;                                        // 0x00129818: b 0x129838
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x0012981c: sw $v0, 0x14($s0)
label_0x129820:
    a0 = 0x002229b0;  // a0 + 0x29b0                            // 0x00129820: addiu $a0, $a0, 0x29b0
label_0x129824:
    func_00127d90();  // 127d90                                 // 0x00129824: jal 0x127d90
    /* nop */                                                   // 0x00129828: nop 
    goto label_0x129878;                                        // 0x0012982c: b 0x129878
    v0 = -3;                                                    // 0x00129830: addiu $v0, $zero, -3
    /* nop */                                                   // 0x00129834: nop 
label_0x129838:
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x00129838: lw $v0, 0x14($s0)
    if (v0 >= 0) { v1 = *(int32_t*)((s0) + 0xc); goto label_0x129850; }  // 0x0012983c: bgezl $v0, 0x129850
    /* (delay slot executed only when the branch above is taken) */  // 0x00129840: lw $v1, 0xc($s0)
    goto label_0x12985c;                                        // 0x00129844: b 0x12985c
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x00129848: sw $zero, 0x14($s0)
    /* nop */                                                   // 0x0012984c: nop 
label_0x129850:
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00129850: slt $v0, $v1, $v0
    if (v0 != 0) { *(uint32_t*)((s0) + 0x14) = v1; goto label_0x12985c; }  // 0x00129854: bnezl $v0, 0x12985c
    /* (delay slot executed only when the branch above is taken) */  // 0x00129858: sw $v1, 0x14($s0)
label_0x12985c:
    a3 = s2;                                                    // 0x0012985c: move $a3, $s2
    t0 = s1;                                                    // 0x00129860: move $t0, $s1
    a0 = 6;                                                     // 0x00129864: addiu $a0, $zero, 6
    a1 = 1;                                                     // 0x00129868: addiu $a1, $zero, 1
    func_001281b8();  // 1281b8                                 // 0x0012986c: jal 0x1281b8
    a2 = s0;                                                    // 0x00129870: move $a2, $s0
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x00129874: lw $v0, 0x14($s0)
label_0x129878:
    s0 = *(int64_t*)(sp);                                       // 0x00129878: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012987c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00129880: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00129884: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00129888: ld $ra, 0x20($sp)
    return;                                                     // 0x0012988c: jr $ra
    sp = sp + 0x30;                                             // 0x00129890: addiu $sp, $sp, 0x30
}