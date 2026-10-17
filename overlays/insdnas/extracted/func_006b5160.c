void func_006b5160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b5160: addiu $sp, $sp, -0x30
    v0 = 0x6e << 16;                                            // 0x006b5164: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b5168: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x006b516c: move $s0, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b5170: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b5174: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b5178: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006b517c: move $s2, $a0
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b5180: sd $ra, 0x28($sp)
    a1 = 0x006d8f60;  // v0 + -0x70a0                           // 0x006b5184: addiu $a1, $v0, -0x70a0
    a0 = sp;                                                    // 0x006b5188: move $a0, $sp
    func_006c4e28();  // 6c4e28                                 // 0x006b518c: jal 0x6c4e28
    a2 = *(int32_t*)(s0);                                       // 0x006b5190: lw $a2, 0($s0)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b5378; }  // 0x006b5194: bnezl $v0, 0x6b5378
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5198: ld $s0, 0x10($sp)
    a1 = 0x6e << 16;                                            // 0x006b519c: lui $a1, 0x6e
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006b51a0: lw $a2, 8($s0)
    a1 = 0x006d8f88;  // a1 + -0x7078                           // 0x006b51a4: addiu $a1, $a1, -0x7078
    func_006c4e28();  // 6c4e28                                 // 0x006b51a8: jal 0x6c4e28
    a0 = sp + 4;                                                // 0x006b51ac: addiu $a0, $sp, 4
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b5378; }  // 0x006b51b0: bnezl $v0, 0x6b5378
    /* (delay slot executed only when the branch above is taken) */  // 0x006b51b4: ld $s0, 0x10($sp)
    a1 = 0x6e << 16;                                            // 0x006b51b8: lui $a1, 0x6e
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006b51bc: lw $a2, 0x10($s0)
    a1 = 0x006d8fa8;  // a1 + -0x7058                           // 0x006b51c0: addiu $a1, $a1, -0x7058
    func_006c4e28();  // 6c4e28                                 // 0x006b51c4: jal 0x6c4e28
    a0 = sp + 8;                                                // 0x006b51c8: addiu $a0, $sp, 8
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b5378; }  // 0x006b51cc: bnezl $v0, 0x6b5378
    /* (delay slot executed only when the branch above is taken) */  // 0x006b51d0: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006b51d4: lw $v0, 8($sp)
    a0 = 2;                                                     // 0x006b51d8: addiu $a0, $zero, 2
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006b51dc: lw $v1, 4($v0)
    if (v1 != a0) goto label_0x6b5208;                          // 0x006b51e0: bne $v1, $a0, 0x6b5208
    a0 = s1;                                                    // 0x006b51e4: move $a0, $s1
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b51e8: lw $v0, 4($sp)
    v1 = 6;                                                     // 0x006b51ec: addiu $v1, $zero, 6
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006b51f0: lw $a0, 4($v0)
    if (a0 == v1) goto label_0x6b5204;                          // 0x006b51f4: beq $a0, $v1, 0x6b5204
    v1 = 7;                                                     // 0x006b51f8: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x6b5374;                          // 0x006b51fc: bne $a0, $v1, 0x6b5374
    v0 = 0x201;                                                 // 0x006b5200: addiu $v0, $zero, 0x201
label_0x6b5204:
    a0 = s1;                                                    // 0x006b5204: move $a0, $s1
label_0x6b5208:
    a1 = sp + 0xc;                                              // 0x006b5208: addiu $a1, $sp, 0xc
    func_006bcd08();  // 6bcd08                                 // 0x006b520c: jal 0x6bcd08
    a2 = 0x28;                                                  // 0x006b5210: addiu $a2, $zero, 0x28
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b5378; }  // 0x006b5214: bnezl $v0, 0x6b5378
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5218: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006b521c: lw $v0, 8($sp)
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x006b5220: lw $a0, 0xc($sp)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006b5224: lw $v1, 4($v0)
    *(uint32_t*)((a0) + 0x20) = v1;                             // 0x006b5228: sw $v1, 0x20($a0)
    func_006c8e80();  // 6c8e80                                 // 0x006b522c: jal 0x6c8e80
    a0 = *(int32_t*)(s0);                                       // 0x006b5230: lw $a0, 0($s0)
    a0 = s1;                                                    // 0x006b5234: move $a0, $s1
    a2 = *(int32_t*)(s0);                                       // 0x006b5238: lw $a2, 0($s0)
    a3 = v0 + 1;                                                // 0x006b523c: addiu $a3, $v0, 1
    func_006bcd80();  // 6bcd80                                 // 0x006b5240: jal 0x6bcd80
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x006b5244: lw $a1, 0xc($sp)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b5378; }  // 0x006b5248: bnezl $v0, 0x6b5378
    /* (delay slot executed only when the branch above is taken) */  // 0x006b524c: ld $s0, 0x10($sp)
    a0 = *(int32_t*)(sp);                                       // 0x006b5250: lw $a0, 0($sp)
    a1 = s1;                                                    // 0x006b5254: move $a1, $s1
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006b5258: lw $v1, 0xc($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006b525c: lw $v0, 8($a0)
    *(uint32_t*)((v1) + 0x18) = v0;                             // 0x006b5260: sw $v0, 0x18($v1)
    a3 = *(int32_t*)(sp);                                       // 0x006b5264: lw $a3, 0($sp)
    a0 = *(int32_t*)((a3) + 8);                                 // 0x006b5268: lw $a0, 8($a3)
    v1 = *(int32_t*)(a0);                                       // 0x006b526c: lw $v1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006b5270: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006b5274: jalr $v0
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006b5278: lw $a2, 4($s0)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b5378; }  // 0x006b527c: bnezl $v0, 0x6b5378
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5280: ld $s0, 0x10($sp)
    v0 = *(int32_t*)(sp);                                       // 0x006b5284: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006b5288: move $a0, $s1
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x006b528c: lw $a1, 0xc($sp)
    a2 = *(int32_t*)((v0) + 8);                                 // 0x006b5290: lw $a2, 8($v0)
    func_006bc9d8();  // 6bc9d8                                 // 0x006b5294: jal 0x6bc9d8
    a1 = a1 + 4;                                                // 0x006b5298: addiu $a1, $a1, 4
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b5378; }  // 0x006b529c: bnezl $v0, 0x6b5378
    /* (delay slot executed only when the branch above is taken) */  // 0x006b52a0: ld $s0, 0x10($sp)
    func_006c8e80();  // 6c8e80                                 // 0x006b52a4: jal 0x6c8e80
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b52a8: lw $a0, 8($s0)
    a0 = s1;                                                    // 0x006b52ac: move $a0, $s1
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x006b52b0: lw $a1, 0xc($sp)
    a3 = v0 + 1;                                                // 0x006b52b4: addiu $a3, $v0, 1
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006b52b8: lw $a2, 8($s0)
    func_006bcd80();  // 6bcd80                                 // 0x006b52bc: jal 0x6bcd80
    a1 = a1 + 8;                                                // 0x006b52c0: addiu $a1, $a1, 8
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b5378; }  // 0x006b52c4: bnezl $v0, 0x6b5378
    /* (delay slot executed only when the branch above is taken) */  // 0x006b52c8: ld $s0, 0x10($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b52cc: lw $a0, 4($sp)
    a1 = s1;                                                    // 0x006b52d0: move $a1, $s1
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006b52d4: lw $v1, 0xc($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006b52d8: lw $v0, 4($a0)
    *(uint32_t*)((v1) + 0x24) = v0;                             // 0x006b52dc: sw $v0, 0x24($v1)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b52e0: lw $a0, 4($sp)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006b52e4: lw $v1, 0xc($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006b52e8: lw $v0, 8($a0)
    *(uint32_t*)((v1) + 0x1c) = v0;                             // 0x006b52ec: sw $v0, 0x1c($v1)
    a3 = *(int32_t*)((sp) + 4);                                 // 0x006b52f0: lw $a3, 4($sp)
    a0 = *(int32_t*)((a3) + 8);                                 // 0x006b52f4: lw $a0, 8($a3)
    v1 = *(int32_t*)(a0);                                       // 0x006b52f8: lw $v1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006b52fc: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006b5300: jalr $v0
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006b5304: lw $a2, 0xc($s0)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b5378; }  // 0x006b5308: bnezl $v0, 0x6b5378
    /* (delay slot executed only when the branch above is taken) */  // 0x006b530c: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b5310: lw $v0, 4($sp)
    a0 = s1;                                                    // 0x006b5314: move $a0, $s1
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x006b5318: lw $a1, 0xc($sp)
    a2 = *(int32_t*)((v0) + 8);                                 // 0x006b531c: lw $a2, 8($v0)
    func_006bc9d8();  // 6bc9d8                                 // 0x006b5320: jal 0x6bc9d8
    a1 = a1 + 0xc;                                              // 0x006b5324: addiu $a1, $a1, 0xc
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b5378; }  // 0x006b5328: bnezl $v0, 0x6b5378
    /* (delay slot executed only when the branch above is taken) */  // 0x006b532c: ld $s0, 0x10($sp)
    func_006c8e80();  // 6c8e80                                 // 0x006b5330: jal 0x6c8e80
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006b5334: lw $a0, 0x10($s0)
    a0 = s1;                                                    // 0x006b5338: move $a0, $s1
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x006b533c: lw $a1, 0xc($sp)
    a3 = v0 + 1;                                                // 0x006b5340: addiu $a3, $v0, 1
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006b5344: lw $a2, 0x10($s0)
    func_006bcd80();  // 6bcd80                                 // 0x006b5348: jal 0x6bcd80
    a1 = a1 + 0x10;                                             // 0x006b534c: addiu $a1, $a1, 0x10
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b5378; }  // 0x006b5350: bnezl $v0, 0x6b5378
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5354: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x006b5358: lw $v0, 0x2c($s1)
    a0 = s1;                                                    // 0x006b535c: move $a0, $s1
    a2 = *(int32_t*)((sp) + 0xc);                               // 0x006b5360: lw $a2, 0xc($sp)
    a1 = s2;                                                    // 0x006b5364: move $a1, $s2
    v0 = v0 | 8;                                                // 0x006b5368: ori $v0, $v0, 8
    func_006bc940();  // 6bc940                                 // 0x006b536c: jal 0x6bc940
    *(uint32_t*)((s1) + 0x2c) = v0;                             // 0x006b5370: sw $v0, 0x2c($s1)
label_0x6b5374:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b5374: ld $s0, 0x10($sp)
label_0x6b5378:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b5378: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b537c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b5380: ld $ra, 0x28($sp)
    return;                                                     // 0x006b5384: jr $ra
    sp = sp + 0x30;                                             // 0x006b5388: addiu $sp, $sp, 0x30
}