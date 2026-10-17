void func_006be7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006be7f0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006be7f4: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006be7f8: sd $s2, 0x40($sp)
    s3 = a2;                                                    // 0x006be7fc: move $s3, $a2
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006be800: sd $s1, 0x30($sp)
    s2 = a1;                                                    // 0x006be804: move $s2, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006be808: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006be80c: move $s1, $a0
    if (s1 == 0) goto label_0x6be834;                           // 0x006be810: beqz $s1, 0x6be834
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006be814: sd $s0, 0x20($sp)
    a0 = *(int32_t*)(s1);                                       // 0x006be818: lw $a0, 0($s1)
    if (a0 == 0) goto label_0x6be834;                           // 0x006be81c: beqz $a0, 0x6be834
    /* nop */                                                   // 0x006be820: nop 
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x006be824: lw $v0, 0x14($a0)
    v0 = v0 & 1;                                                // 0x006be828: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6be850;                           // 0x006be82c: bnez $v0, 0x6be850
    s0 = a0;                                                    // 0x006be830: move $s0, $a0
label_0x6be834:
    func_006be9a0();  // 6be9a0                                 // 0x006be834: jal 0x6be9a0
    /* nop */                                                   // 0x006be838: nop 
    s0 = v0;                                                    // 0x006be83c: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)(s2); goto label_0x6be854; } // 0x006be840: bnezl $s0, 0x6be854
    /* (delay slot executed only when the branch above is taken) */  // 0x006be844: lw $v0, 0($s2)
    goto label_0x6be980;                                        // 0x006be848: b 0x6be980
    v0 = 0;                                                     // 0x006be84c: move $v0, $zero
label_0x6be850:
    v0 = *(int32_t*)(s2);                                       // 0x006be850: lw $v0, 0($s2)
label_0x6be854:
    a0 = sp;                                                    // 0x006be854: move $a0, $sp
    a1 = sp | 8;                                                // 0x006be858: ori $a1, $sp, 8
    a2 = sp + 0x10;                                             // 0x006be85c: addiu $a2, $sp, 0x10
    *(uint32_t*)(sp) = v0;                                      // 0x006be860: sw $v0, 0($sp)
    a3 = sp + 0x14;                                             // 0x006be864: addiu $a3, $sp, 0x14
    func_006bf080();  // 6bf080                                 // 0x006be868: jal 0x6bf080
    t0 = s3;                                                    // 0x006be86c: move $t0, $s3
    v0 = v0 & 0x80;                                             // 0x006be870: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6be944;                           // 0x006be874: bnez $v0, 0x6be944
    a2 = 0x65;                                                  // 0x006be878: addiu $a2, $zero, 0x65
    a1 = *(int32_t*)(sp);                                       // 0x006be87c: lw $a1, 0($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006be880: lw $v0, 0($s2)
    a2 = *(int64_t*)((sp) + 8);                                 // 0x006be884: ld $a2, 8($sp)
    v0 = a1 - v0;                                               // 0x006be888: subu $v0, $a1, $v0
    v0 = s3 - v0;  // 64-bit                                    // 0x006be88c: dsubu $v0, $s3, $v0
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006be890: slt $v0, $v0, $a2
    if (v0 == 0) goto label_0x6be8a4;                           // 0x006be894: beqz $v0, 0x6be8a4
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006be898: lw $v1, 0x10($sp)
    goto label_0x6be944;                                        // 0x006be89c: b 0x6be944
    a2 = 0x65;                                                  // 0x006be8a0: addiu $a2, $zero, 0x65
label_0x6be8a4:
    v0 = 6;                                                     // 0x006be8a4: addiu $v0, $zero, 6
    if (v1 == v0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6be8b8; }  // 0x006be8a8: beql $v1, $v0, 0x6be8b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006be8ac: lw $a0, 0x10($s0)
    goto label_0x6be944;                                        // 0x006be8b0: b 0x6be944
    a2 = 0x72;                                                  // 0x006be8b4: addiu $a2, $zero, 0x72
label_0x6be8b8:
    if (a0 == 0) goto label_0x6be8d8;                           // 0x006be8b8: beqz $a0, 0x6be8d8
    /* nop */                                                   // 0x006be8bc: nop 
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006be8c0: lw $v0, 0xc($s0)
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006be8c4: slt $v0, $v0, $a2
    if (v0 == 0) goto label_0x6be904;                           // 0x006be8c8: beqz $v0, 0x6be904
    /* nop */                                                   // 0x006be8cc: nop 
    func_006e0178();  // 6e0178                                 // 0x006be8d0: jal 0x6e0178
    /* nop */                                                   // 0x006be8d4: nop 
label_0x6be8d8:
    func_006e0128();  // 6e0128                                 // 0x006be8d8: jal 0x6e0128
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006be8dc: lw $a0, 8($sp)
    a0 = v0;                                                    // 0x006be8e0: move $a0, $v0
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006be8e4: lw $v0, 0x14($s0)
    *(uint32_t*)((s0) + 0x10) = a0;                             // 0x006be8e8: sw $a0, 0x10($s0)
    v0 = v0 | 8;                                                // 0x006be8ec: ori $v0, $v0, 8
    if (a0 != 0) goto label_0x6be900;                           // 0x006be8f0: bnez $a0, 0x6be900
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006be8f4: sw $v0, 0x14($s0)
    goto label_0x6be944;                                        // 0x006be8f8: b 0x6be944
    a2 = 0x21;                                                  // 0x006be8fc: addiu $a2, $zero, 0x21
label_0x6be900:
    a1 = *(int32_t*)(sp);                                       // 0x006be900: lw $a1, 0($sp)
label_0x6be904:
    func_00107ab8();  // 107ab8                                 // 0x006be904: jal 0x107ab8
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006be908: lw $a2, 8($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006be90c: lw $v1, 8($sp)
    *(uint32_t*)(s0) = 0;                                       // 0x006be910: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006be914: sw $v1, 0xc($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006be918: sw $zero, 4($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006be91c: lw $v0, 0($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006be920: lw $v1, 8($sp)
    v0 = v0 + v1;                                               // 0x006be924: addu $v0, $v0, $v1
    if (s1 == 0) goto label_0x6be934;                           // 0x006be928: beqz $s1, 0x6be934
    *(uint32_t*)(sp) = v0;                                      // 0x006be92c: sw $v0, 0($sp)
    *(uint32_t*)(s1) = s0;                                      // 0x006be930: sw $s0, 0($s1)
label_0x6be934:
    v1 = *(int32_t*)(sp);                                       // 0x006be934: lw $v1, 0($sp)
    v0 = s0;                                                    // 0x006be938: move $v0, $s0
    goto label_0x6be980;                                        // 0x006be93c: b 0x6be980
    *(uint32_t*)(s2) = v1;                                      // 0x006be940: sw $v1, 0($s2)
label_0x6be944:
    a0 = 0xd;                                                   // 0x006be944: addiu $a0, $zero, 0xd
    a1 = 0x81;                                                  // 0x006be948: addiu $a1, $zero, 0x81
    a3 = 0;                                                     // 0x006be94c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006be950: jal 0x6d2f80
    t0 = 0;                                                     // 0x006be954: move $t0, $zero
    if (s0 == 0) goto label_0x6be980;                           // 0x006be958: beqz $s0, 0x6be980
    v0 = 0;                                                     // 0x006be95c: move $v0, $zero
    if (s1 == 0) goto label_0x6be974;                           // 0x006be960: beqz $s1, 0x6be974
    /* nop */                                                   // 0x006be964: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006be968: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6be980;                          // 0x006be96c: beq $v0, $s0, 0x6be980
    v0 = 0;                                                     // 0x006be970: move $v0, $zero
label_0x6be974:
    func_006bea08();  // 6bea08                                 // 0x006be974: jal 0x6bea08
    a0 = s0;                                                    // 0x006be978: move $a0, $s0
    v0 = 0;                                                     // 0x006be97c: move $v0, $zero
label_0x6be980:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006be980: ld $ra, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006be984: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006be988: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006be98c: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006be990: ld $s0, 0x20($sp)
    return;                                                     // 0x006be994: jr $ra
    sp = sp + 0x70;                                             // 0x006be998: addiu $sp, $sp, 0x70
}