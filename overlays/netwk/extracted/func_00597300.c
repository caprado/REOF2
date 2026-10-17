void func_00597300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00597300: addiu $sp, $sp, -0x50
    v0 = -1;                                                    // 0x00597304: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00597308: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059730c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00597310: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00597314: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00597318: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0059731c: move $s1, $a2
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00597320: lw $v1, -0x6728($gp)
    if (v1 != v0) goto label_0x597334;                          // 0x00597324: bne $v1, $v0, 0x597334
    s0 = a3;                                                    // 0x00597328: move $s0, $a3
    goto label_0x5973d4;                                        // 0x0059732c: b 0x5973d4
    v0 = -3;                                                    // 0x00597330: addiu $v0, $zero, -3
label_0x597334:
    a1 = sp + 0x4c;                                             // 0x00597334: addiu $a1, $sp, 0x4c
    a2 = sp + 0x48;                                             // 0x00597338: addiu $a2, $sp, 0x48
    func_00599230();  // 599230                                 // 0x0059733c: jal 0x599230
    a3 = sp + 0x44;                                             // 0x00597340: addiu $a3, $sp, 0x44
    a0 = -1;                                                    // 0x00597344: addiu $a0, $zero, -1
    if (v0 != a0) goto label_0x597358;                          // 0x00597348: bne $v0, $a0, 0x597358
    /* nop */                                                   // 0x0059734c: nop 
    goto label_0x5973d4;                                        // 0x00597350: b 0x5973d4
    v0 = 0;                                                     // 0x00597354: move $v0, $zero
label_0x597358:
    v1 = *(int32_t*)((sp) + 0x4c);                              // 0x00597358: lw $v1, 0x4c($sp)
    if (v1 == a0) goto label_0x59738c;                          // 0x0059735c: beq $v1, $a0, 0x59738c
    *(uint32_t*)((sp) + 0x40) = a0;                             // 0x00597360: sw $a0, 0x40($sp)
    func_00599020();  // 599020                                 // 0x00597364: jal 0x599020
    a0 = v0;                                                    // 0x00597368: move $a0, $v0
    v1 = *(int32_t*)((sp) + 0x4c);                              // 0x0059736c: lw $v1, 0x4c($sp)
    a1 = s2 & 0xff;                                             // 0x00597370: andi $a1, $s2, 0xff
    a2 = s1 & 0xff;                                             // 0x00597374: andi $a2, $s1, 0xff
    a3 = sp + 0x40;                                             // 0x00597378: addiu $a3, $sp, 0x40
    t0 = s0;                                                    // 0x0059737c: move $t0, $s0
    t1 = 0;                                                     // 0x00597380: move $t1, $zero
    func_005973f0();  // 5973f0                                 // 0x00597384: jal 0x5973f0
    a0 = v0 + v1;                                               // 0x00597388: addu $a0, $v0, $v1
label_0x59738c:
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x0059738c: lw $a0, 0x48($sp)
    v0 = -1;                                                    // 0x00597390: addiu $v0, $zero, -1
    if (a0 == v0) goto label_0x5973c0;                          // 0x00597394: beq $a0, $v0, 0x5973c0
    /* nop */                                                   // 0x00597398: nop 
    func_005998e0();  // 5998e0                                 // 0x0059739c: jal 0x5998e0
    /* nop */                                                   // 0x005973a0: nop 
    a1 = s2 & 0xff;                                             // 0x005973a4: andi $a1, $s2, 0xff
    a2 = s1 & 0xff;                                             // 0x005973a8: andi $a2, $s1, 0xff
    a0 = v0;                                                    // 0x005973ac: move $a0, $v0
    t0 = s0;                                                    // 0x005973b0: move $t0, $s0
    a3 = sp + 0x40;                                             // 0x005973b4: addiu $a3, $sp, 0x40
    func_005973f0();  // 5973f0                                 // 0x005973b8: jal 0x5973f0
    t1 = 0 | 0x8000;                                            // 0x005973bc: ori $t1, $zero, 0x8000
label_0x5973c0:
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x005973c0: lw $v1, 0x40($sp)
    v0 = -1;                                                    // 0x005973c4: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x5973d4;                          // 0x005973c8: bne $v1, $v0, 0x5973d4
    v0 = 1;                                                     // 0x005973cc: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x005973d0: move $v0, $zero
label_0x5973d4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005973d4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005973d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005973dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005973e0: lq $s0, 0($sp)
    return;                                                     // 0x005973e4: jr $ra
    sp = sp + 0x50;                                             // 0x005973e8: addiu $sp, $sp, 0x50
}