void func_006bf300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bf300: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bf304: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006bf308: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006bf30c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bf310: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006bf314: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bf318: sd $s2, 0x20($sp)
    s2 = *(int32_t*)(s0);                                       // 0x006bf31c: lw $s2, 0($s0)
    a1 = s0 + 0x18;                                             // 0x006bf320: addiu $a1, $s0, 0x18
    t0 = *(int64_t*)(s1);                                       // 0x006bf324: ld $t0, 0($s1)
    a2 = s0 + 0x10;                                             // 0x006bf328: addiu $a2, $s0, 0x10
    func_006bee60();  // 6bee60                                 // 0x006bf32c: jal 0x6bee60
    a3 = s0 + 0x14;                                             // 0x006bf330: addiu $a3, $s0, 0x14
    v1 = v0 & 0x80;                                             // 0x006bf334: andi $v1, $v0, 0x80
    if (v1 == 0) goto label_0x6bf348;                           // 0x006bf338: beqz $v1, 0x6bf348
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006bf33c: sw $v0, 0xc($s0)
    goto label_0x6bf384;                                        // 0x006bf340: b 0x6bf384
    v1 = 6;                                                     // 0x006bf344: addiu $v1, $zero, 6
label_0x6bf348:
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006bf348: lw $v1, 0x10($s0)
    v0 = 0x10;                                                  // 0x006bf34c: addiu $v0, $zero, 0x10
    if (v1 != v0) goto label_0x6bf384;                          // 0x006bf350: bne $v1, $v0, 0x6bf384
    v1 = 7;                                                     // 0x006bf354: addiu $v1, $zero, 7
    v0 = *(int32_t*)(s0);                                       // 0x006bf358: lw $v0, 0($s0)
    v1 = *(int64_t*)(s1);                                       // 0x006bf35c: ld $v1, 0($s1)
    v0 = v0 - s2;                                               // 0x006bf360: subu $v0, $v0, $s2
    v1 = v1 - v0;  // 64-bit                                    // 0x006bf364: dsubu $v1, $v1, $v0
    *(uint64_t*)(s1) = v1;                                      // 0x006bf368: sd $v1, 0($s1)
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006bf36c: lw $v0, 0x20($s0)
    if (v0 == 0) { v1 = *(int32_t*)((s0) + 0xc); goto label_0x6bf390; }  // 0x006bf370: beqzl $v0, 0x6bf390
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf374: lw $v1, 0xc($s0)
    if (v1 >= 0) { v1 = *(int32_t*)((s0) + 0xc); goto label_0x6bf390; }  // 0x006bf378: bgezl $v1, 0x6bf390
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf37c: lw $v1, 0xc($s0)
    v1 = 8;                                                     // 0x006bf380: addiu $v1, $zero, 8
label_0x6bf384:
    v0 = 0;                                                     // 0x006bf384: move $v0, $zero
    goto label_0x6bf3c0;                                        // 0x006bf388: b 0x6bf3c0
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006bf38c: sw $v1, 8($s0)
label_0x6bf390:
    v0 = 0x21;                                                  // 0x006bf390: addiu $v0, $zero, 0x21
    if (v1 != v0) { *(uint32_t*)((s0) + 4) = 0; goto label_0x6bf3bc; }  // 0x006bf394: bnel $v1, $v0, 0x6bf3bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf398: sw $zero, 4($s0)
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x006bf39c: lw $v1, 0x28($s0)
    a1 = *(int32_t*)(s1);                                       // 0x006bf3a0: lw $a1, 0($s1)
    v0 = *(int32_t*)(v1);                                       // 0x006bf3a4: lw $v0, 0($v1)
    a0 = *(int32_t*)(s0);                                       // 0x006bf3a8: lw $a0, 0($s0)
    v0 = v0 + a1;                                               // 0x006bf3ac: addu $v0, $v0, $a1
    v0 = v0 - a0;                                               // 0x006bf3b0: subu $v0, $v0, $a0
    *(uint64_t*)((s0) + 0x18) = v0;                             // 0x006bf3b4: sd $v0, 0x18($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006bf3b8: sw $zero, 4($s0)
label_0x6bf3bc:
    v0 = 1;                                                     // 0x006bf3bc: addiu $v0, $zero, 1
label_0x6bf3c0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bf3c0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bf3c4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bf3c8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf3cc: ld $s0, 0($sp)
    return;                                                     // 0x006bf3d0: jr $ra
    sp = sp + 0x40;                                             // 0x006bf3d4: addiu $sp, $sp, 0x40
}