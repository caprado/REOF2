void func_006e8190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e8190: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006e8194: sd $s3, 0x50($sp)
    a2 = sp + 0x14;                                             // 0x006e8198: addiu $a2, $sp, 0x14
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006e819c: sd $s1, 0x30($sp)
    s3 = a1;                                                    // 0x006e81a0: move $s3, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006e81a4: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006e81a8: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006e81ac: sd $s4, 0x60($sp)
    a1 = sp + 0x10;                                             // 0x006e81b0: addiu $a1, $sp, 0x10
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006e81b4: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006e81b8: sd $s0, 0x20($sp)
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006e81bc: lw $v0, 0xb0($s1)
    func_006f58c8();  // 6f58c8                                 // 0x006e81c0: jal 0x6f58c8
    a0 = *(int32_t*)((v0) + 0xac);                              // 0x006e81c4: lw $a0, 0xac($v0)
    if (v0 != 0) goto label_0x6e81ec;                           // 0x006e81c8: bnez $v0, 0x6e81ec
    v0 = s1 + 0x68;                                             // 0x006e81cc: addiu $v0, $s1, 0x68
    a0 = s1;                                                    // 0x006e81d0: move $a0, $s1
    func_006eef28();  // 6eef28                                 // 0x006e81d4: jal 0x6eef28
    a1 = 1;                                                     // 0x006e81d8: addiu $a1, $zero, 1
    a0 = 0x14;                                                  // 0x006e81dc: addiu $a0, $zero, 0x14
    a1 = 0x7c;                                                  // 0x006e81e0: addiu $a1, $zero, 0x7c
    goto label_0x6e8350;                                        // 0x006e81e4: b 0x6e8350
    a2 = 0xce;                                                  // 0x006e81e8: addiu $a2, $zero, 0xce
label_0x6e81ec:
    v1 = s1 + 0x74;                                             // 0x006e81ec: addiu $v1, $s1, 0x74
    *(uint32_t*)(sp) = v0;                                      // 0x006e81f0: sw $v0, 0($sp)
    s2 = 0;                                                     // 0x006e81f4: move $s2, $zero
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006e81f8: sw $v1, 4($sp)
    s0 = sp;                                                    // 0x006e81fc: move $s0, $sp
label_0x6e8200:
    v1 = *(int32_t*)(s0);                                       // 0x006e8200: lw $v1, 0($s0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006e8204: lw $v0, 4($v1)
    if (v0 != 0) { a0 = *(int32_t*)((v1) + 4); goto label_0x6e822c; }  // 0x006e8208: bnezl $v0, 0x6e822c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e820c: lw $a0, 4($v1)
    func_006d4708();  // 6d4708                                 // 0x006e8210: jal 0x6d4708
    /* nop */                                                   // 0x006e8214: nop 
    v1 = *(int32_t*)(s0);                                       // 0x006e8218: lw $v1, 0($s0)
    if (v0 == 0) goto label_0x6e8344;                           // 0x006e821c: beqz $v0, 0x6e8344
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006e8220: sw $v0, 4($v1)
    v1 = *(int32_t*)(s0);                                       // 0x006e8224: lw $v1, 0($s0)
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006e8228: lw $a0, 4($v1)
label_0x6e822c:
    func_006d1d18();  // 6d1d18                                 // 0x006e822c: jal 0x6d1d18
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006e8230: lw $a1, 0x14($sp)
    if (v0 == 0) goto label_0x6e8348;                           // 0x006e8234: beqz $v0, 0x6e8348
    a0 = 0x14;                                                  // 0x006e8238: addiu $a0, $zero, 0x14
    func_006d44e8();  // 6d44e8                                 // 0x006e823c: jal 0x6d44e8
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x006e8240: lw $a0, 0x14($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006e8244: lw $v1, 0($s0)
    *(uint32_t*)(v1) = v0;                                      // 0x006e8248: sw $v0, 0($v1)
    v1 = *(int32_t*)(s0);                                       // 0x006e824c: lw $v1, 0($s0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006e8250: lw $v0, 8($v1)
    if (v0 != 0) goto label_0x6e8274;                           // 0x006e8254: bnez $v0, 0x6e8274
    /* nop */                                                   // 0x006e8258: nop 
    func_006d3bf0();  // 6d3bf0                                 // 0x006e825c: jal 0x6d3bf0
    /* nop */                                                   // 0x006e8260: nop 
    v1 = *(int32_t*)(s0);                                       // 0x006e8264: lw $v1, 0($s0)
    if (v0 == 0) goto label_0x6e8344;                           // 0x006e8268: beqz $v0, 0x6e8344
    *(uint32_t*)((v1) + 8) = v0;                                // 0x006e826c: sw $v0, 8($v1)
    v1 = *(int32_t*)(s0);                                       // 0x006e8270: lw $v1, 0($s0)
label_0x6e8274:
    func_006d3af8();  // 6d3af8                                 // 0x006e8274: jal 0x6d3af8
    a0 = *(int32_t*)((v1) + 8);                                 // 0x006e8278: lw $a0, 8($v1)
    if (v0 == 0) goto label_0x6e8344;                           // 0x006e827c: beqz $v0, 0x6e8344
    s2 = s2 + 1;                                                // 0x006e8280: addiu $s2, $s2, 1
    v0 = (s2 < 2) ? 1 : 0;                                      // 0x006e8284: slti $v0, $s2, 2
    if (v0 != 0) goto label_0x6e8200;                           // 0x006e8288: bnez $v0, 0x6e8200
    s0 = s0 + 4;                                                // 0x006e828c: addiu $s0, $s0, 4
    v0 = 0x6d << 16;                                            // 0x006e8290: lui $v0, 0x6d
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006e8294: lw $a0, 0x10($sp)
    v0 = 0x006d4780;  // v0 + 0x4780                            // 0x006e8298: addiu $v0, $v0, 0x4780
    s0 = *(int32_t*)((s1) + 0x7c);                              // 0x006e829c: lw $s0, 0x7c($s1)
    *(uint32_t*)((s1) + 0x80) = v0;                             // 0x006e82a0: sw $v0, 0x80($s1)
    func_006d4518();  // 6d4518                                 // 0x006e82a4: jal 0x6d4518
    s4 = *(int32_t*)((s1) + 0x70);                              // 0x006e82a8: lw $s4, 0x70($s1)
    s2 = v0;                                                    // 0x006e82ac: move $s2, $v0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006e82b0: lw $v1, 0x50($s1)
    v0 = s2 << 1;                                               // 0x006e82b4: sll $v0, $s2, 1
    a0 = s1;                                                    // 0x006e82b8: move $a0, $s1
    func_006e88d8();  // 6e88d8                                 // 0x006e82bc: jal 0x6e88d8
    *(uint32_t*)((v1) + 0xa4) = v0;                             // 0x006e82c0: sw $v0, 0xa4($v1)
    a2 = *(int32_t*)((s1) + 0x50);                              // 0x006e82c4: lw $a2, 0x50($s1)
    a0 = s0;                                                    // 0x006e82c8: move $a0, $s0
    a3 = *(int32_t*)((s1) + 0xb0);                              // 0x006e82cc: lw $a3, 0xb0($s1)
    a2 = a2 + 0xa8;                                             // 0x006e82d0: addiu $a2, $a2, 0xa8
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x006e82d4: lw $a1, 0x10($sp)
    v0 = a2 + s2;                                               // 0x006e82d8: addu $v0, $a2, $s2
    a3 = a3 + 8;                                                // 0x006e82dc: addiu $a3, $a3, 8
    func_006d3cb0();  // 6d3cb0                                 // 0x006e82e0: jal 0x6d3cb0
    if (s3 != 0) a2 = v0;                                       // 0x006e82e4: movn $a2, $v0, $s3
    if (v0 == 0) goto label_0x6e8344;                           // 0x006e82e8: beqz $v0, 0x6e8344
    a0 = s4;                                                    // 0x006e82ec: move $a0, $s4
    a2 = *(int32_t*)((s1) + 0x50);                              // 0x006e82f0: lw $a2, 0x50($s1)
    a3 = *(int32_t*)((s1) + 0xb0);                              // 0x006e82f4: lw $a3, 0xb0($s1)
    a2 = a2 + 0xa8;                                             // 0x006e82f8: addiu $a2, $a2, 0xa8
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x006e82fc: lw $a1, 0x10($sp)
    v0 = a2 + s2;                                               // 0x006e8300: addu $v0, $a2, $s2
    a3 = a3 + 8;                                                // 0x006e8304: addiu $a3, $a3, 8
    func_006d3d30();  // 6d3d30                                 // 0x006e8308: jal 0x6d3d30
    if (s3 == 0) a2 = v0;                                       // 0x006e830c: movz $a2, $v0, $s3
    if (v0 == 0) goto label_0x6e8344;                           // 0x006e8310: beqz $v0, 0x6e8344
    v0 = 1;                                                     // 0x006e8314: addiu $v0, $zero, 1
    a2 = *(int32_t*)((s1) + 0x50);                              // 0x006e8318: lw $a2, 0x50($s1)
    a0 = a2 + 0xa8;                                             // 0x006e831c: addiu $a0, $a2, 0xa8
    v1 = a0 + s2;                                               // 0x006e8320: addu $v1, $a0, $s2
    if (s3 != 0) v1 = a0;                                       // 0x006e8324: movn $v1, $a0, $s3
    *(uint32_t*)((a2) + 0x64) = v1;                             // 0x006e8328: sw $v1, 0x64($a2)
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006e832c: lw $a1, 0x50($s1)
    a0 = a1 + 0xa8;                                             // 0x006e8330: addiu $a0, $a1, 0xa8
    v1 = a0 + s2;                                               // 0x006e8334: addu $v1, $a0, $s2
    if (s3 == 0) v1 = a0;                                       // 0x006e8338: movz $v1, $a0, $s3
    goto label_0x6e8360;                                        // 0x006e833c: b 0x6e8360
    *(uint32_t*)((a1) + 0x68) = v1;                             // 0x006e8340: sw $v1, 0x68($a1)
label_0x6e8344:
    a0 = 0x14;                                                  // 0x006e8344: addiu $a0, $zero, 0x14
label_0x6e8348:
    a1 = 0x7c;                                                  // 0x006e8348: addiu $a1, $zero, 0x7c
    a2 = 0x21;                                                  // 0x006e834c: addiu $a2, $zero, 0x21
label_0x6e8350:
    a3 = 0;                                                     // 0x006e8350: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e8354: jal 0x6d3230
    t0 = 0;                                                     // 0x006e8358: move $t0, $zero
    v0 = 0;                                                     // 0x006e835c: move $v0, $zero
label_0x6e8360:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e8360: ld $ra, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006e8364: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006e8368: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006e836c: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006e8370: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006e8374: ld $s0, 0x20($sp)
    return;                                                     // 0x006e8378: jr $ra
    sp = sp + 0x80;                                             // 0x006e837c: addiu $sp, $sp, 0x80
}