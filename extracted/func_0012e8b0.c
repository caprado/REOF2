void func_0012e8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0012e8b0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0012e8b4: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x0012e8b8: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0012e8bc: sd $s1, 0x28($sp)
    t0 = s0 + 0x90;                                             // 0x0012e8c0: addiu $t0, $s0, 0x90
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0012e8c4: sd $s2, 0x30($sp)
    t1 = s0 + 0xd0;                                             // 0x0012e8c8: addiu $t1, $s0, 0xd0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0012e8cc: sd $s3, 0x38($sp)
    a3 = sp;                                                    // 0x0012e8d0: move $a3, $sp
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0012e8d4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x0012e8d8: sd $s5, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x0012e8dc: sd $s6, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = s7;                             // 0x0012e8e0: sd $s7, 0x58($sp)
    *(uint64_t*)((sp) + 0x60) = fp;                             // 0x0012e8e4: sd $fp, 0x60($sp)
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0012e8e8: sd $ra, 0x68($sp)
    *(uint32_t*)(sp) = t0;                                      // 0x0012e8ec: sw $t0, 0($sp)
    v0 = *(int32_t*)((s0) + 0x30);                              // 0x0012e8f0: lw $v0, 0x30($s0)
    v1 = *(int32_t*)((s0) + 0x3c);                              // 0x0012e8f4: lw $v1, 0x3c($s0)
    a2 = *(int32_t*)((s0) + 0x44);                              // 0x0012e8f8: lw $a2, 0x44($s0)
    a1 = v0;                                                    // 0x0012e8fc: move $a1, $v0
    s1 = v1 - v0;                                               // 0x0012e900: subu $s1, $v1, $v0
    *(uint32_t*)((sp) + 4) = t1;                                // 0x0012e904: sw $t1, 4($sp)
    v0 = (a2 < s1) ? 1 : 0;                                     // 0x0012e908: slt $v0, $a2, $s1
    if (v0 != 0) s1 = a2;                                       // 0x0012e90c: movn $s1, $a2, $v0
    func_0012e258();  // 12e258                                 // 0x0012e910: jal 0x12e258
    a2 = s1;                                                    // 0x0012e914: move $a2, $s1
    if (v0 == 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x12ea44; }  // 0x0012e918: beqzl $v0, 0x12ea44
    /* (delay slot executed only when the branch above is taken) */  // 0x0012e91c: ld $s0, 0x20($sp)
    a2 = *(int32_t*)((s0) + 0x44);                              // 0x0012e920: lw $a2, 0x44($s0)
    v0 = (s1 < a2) ? 1 : 0;                                     // 0x0012e924: slt $v0, $s1, $a2
    if (v0 == 0) goto label_0x12e988;                           // 0x0012e928: beqz $v0, 0x12e988
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0012e92c: lw $v1, 0x58($s0)
    if (v1 <= 0) goto label_0x12e988;                           // 0x0012e930: blez $v1, 0x12e988
    s3 = 0;                                                     // 0x0012e934: move $s3, $zero
    s4 = s1 << 1;                                               // 0x0012e938: sll $s4, $s1, 1
    s2 = sp;                                                    // 0x0012e93c: move $s2, $sp
    v0 = *(int32_t*)(s2);                                       // 0x0012e940: lw $v0, 0($s2)
    /* nop */                                                   // 0x0012e944: nop 
label_0x12e948:
    s2 = s2 + 4;                                                // 0x0012e948: addiu $s2, $s2, 4
    if (v0 == 0) goto label_0x12e96c;                           // 0x0012e94c: beqz $v0, 0x12e96c
    a0 = s4 + v0;                                               // 0x0012e950: addu $a0, $s4, $v0
    a2 = a2 - s1;                                               // 0x0012e954: subu $a2, $a2, $s1
    a1 = 0;                                                     // 0x0012e958: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0012e95c: jal 0x107c70
    a2 = a2 << 1;                                               // 0x0012e960: sll $a2, $a2, 1
    a2 = *(int32_t*)((s0) + 0x44);                              // 0x0012e964: lw $a2, 0x44($s0)
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0012e968: lw $v1, 0x58($s0)
label_0x12e96c:
    s3 = s3 + 1;                                                // 0x0012e96c: addiu $s3, $s3, 1
    v0 = (s3 < v1) ? 1 : 0;                                     // 0x0012e970: slt $v0, $s3, $v1
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x12e948; } // 0x0012e974: bnezl $v0, 0x12e948
    /* (delay slot executed only when the branch above is taken) */  // 0x0012e978: lw $v0, 0($s2)
    goto label_0x12e98c;                                        // 0x0012e97c: b 0x12e98c
    v0 = *(int32_t*)((s0) + 0x30);                              // 0x0012e980: lw $v0, 0x30($s0)
    /* nop */                                                   // 0x0012e984: nop 
label_0x12e988:
    v0 = *(int32_t*)((s0) + 0x30);                              // 0x0012e988: lw $v0, 0x30($s0)
label_0x12e98c:
    s5 = 0;                                                     // 0x0012e98c: move $s5, $zero
    v0 = v0 + a2;                                               // 0x0012e990: addu $v0, $v0, $a2
    if (v1 <= 0) goto label_0x12ea3c;                           // 0x0012e994: blez $v1, 0x12ea3c
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x0012e998: sw $v0, 0x30($s0)
    fp = sp + 0x12;                                             // 0x0012e99c: addiu $fp, $sp, 0x12
    s7 = s0 + 0xc;                                              // 0x0012e9a0: addiu $s7, $s0, 0xc
    s6 = s0 + 8;                                                // 0x0012e9a4: addiu $s6, $s0, 8
    s4 = s0 + 0x298;                                            // 0x0012e9a8: addiu $s4, $s0, 0x298
    s3 = s0 + 0x290;                                            // 0x0012e9ac: addiu $s3, $s0, 0x290
    s1 = s0 + 0x80;                                             // 0x0012e9b0: addiu $s1, $s0, 0x80
    s2 = 0x80;                                                  // 0x0012e9b4: addiu $s2, $zero, 0x80
    a1 = s5;                                                    // 0x0012e9b8: move $a1, $s5
    /* nop */                                                   // 0x0012e9bc: nop 
label_0x12e9c0:
    func_0012e3c8();  // 12e3c8                                 // 0x0012e9c0: jal 0x12e3c8
    a0 = s0;                                                    // 0x0012e9c4: move $a0, $s0
    v1 = *(int32_t*)(s1);                                       // 0x0012e9c8: lw $v1, 0($s1)
    v0 = sp + 0x10;                                             // 0x0012e9cc: addiu $v0, $sp, 0x10
    a2 = fp;                                                    // 0x0012e9d0: move $a2, $fp
    a3 = *(int64_t*)((v1) + 0x80);                              // 0x0012e9d4: ld $a3, 0x80($v1)
    a1 = v0;                                                    // 0x0012e9d8: move $a1, $v0
    v0 = *(uint16_t*)((v1) + 0x7c);                             // 0x0012e9dc: lhu $v0, 0x7c($v1)
    s1 = s1 + 4;                                                // 0x0012e9e0: addiu $s1, $s1, 4
    a0 = *(int32_t*)((v1) + 0x88);                              // 0x0012e9e4: lw $a0, 0x88($v1)
    *(uint16_t*)(s3) = v0;                                      // 0x0012e9e8: sh $v0, 0($s3)
    s3 = s3 + 2;                                                // 0x0012e9ec: addiu $s3, $s3, 2
    *(uint64_t*)(s4) = a3;                                      // 0x0012e9f0: sd $a3, 0($s4)
    func_0012deb0();  // 12deb0                                 // 0x0012e9f4: jal 0x12deb0
    s4 = s4 + 8;                                                // 0x0012e9f8: addiu $s4, $s4, 8
    a0 = s6 + s2;                                               // 0x0012e9fc: addu $a0, $s6, $s2
    v0 = *(uint16_t*)((sp) + 0x10);                             // 0x0012ea00: lhu $v0, 0x10($sp)
    a2 = s7 + s2;                                               // 0x0012ea04: addu $a2, $s7, $s2
    v1 = *(uint16_t*)((sp) + 0x12);                             // 0x0012ea08: lhu $v1, 0x12($sp)
    a1 = s5;                                                    // 0x0012ea0c: move $a1, $s5
    *(uint16_t*)(a0) = v0;                                      // 0x0012ea10: sh $v0, 0($a0)
    a0 = s0;                                                    // 0x0012ea14: move $a0, $s0
    *(uint16_t*)(a2) = v1;                                      // 0x0012ea18: sh $v1, 0($a2)
    s5 = s5 + 1;                                                // 0x0012ea1c: addiu $s5, $s5, 1
    func_0012e628();  // 12e628                                 // 0x0012ea20: jal 0x12e628
    s2 = s2 + 2;                                                // 0x0012ea24: addiu $s2, $s2, 2
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x0012ea28: lw $v0, 0x58($s0)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x0012ea2c: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x12e9c0;                           // 0x0012ea30: bnez $v0, 0x12e9c0
    a1 = s5;                                                    // 0x0012ea34: move $a1, $s5
    a2 = *(int32_t*)((s0) + 0x44);                              // 0x0012ea38: lw $a2, 0x44($s0)
label_0x12ea3c:
    v0 = a2;                                                    // 0x0012ea3c: move $v0, $a2
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0012ea40: ld $s0, 0x20($sp)
label_0x12ea44:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0012ea44: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0012ea48: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0012ea4c: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0012ea50: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x0012ea54: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x0012ea58: ld $s6, 0x50($sp)
    s7 = *(int64_t*)((sp) + 0x58);                              // 0x0012ea5c: ld $s7, 0x58($sp)
    fp = *(int64_t*)((sp) + 0x60);                              // 0x0012ea60: ld $fp, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x0012ea64: ld $ra, 0x68($sp)
    return;                                                     // 0x0012ea68: jr $ra
    sp = sp + 0x70;                                             // 0x0012ea6c: addiu $sp, $sp, 0x70
}