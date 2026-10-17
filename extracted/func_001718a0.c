void func_001718a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001718a0: addiu $sp, $sp, -0x50
    v0 = 0;                                                     // 0x001718a4: move $v0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x001718a8: sd $s0, 0($sp)
    s0 = t1;                                                    // 0x001718ac: move $s0, $t1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001718b0: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001718b4: move $s1, $a1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x001718b8: sd $s5, 0x28($sp)
    s5 = t3;                                                    // 0x001718bc: move $s5, $t3
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x001718c0: sd $fp, 0x40($sp)
    fp = s0 + s5;                                               // 0x001718c4: addu $fp, $s0, $s5
    a3 = s1 + a3;                                               // 0x001718c8: addu $a3, $s1, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001718cc: sd $s2, 0x10($sp)
    a3 = (a3 < fp) ? 1 : 0;                                     // 0x001718d0: slt $a3, $a3, $fp
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x001718d4: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x001718d8: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x001718dc: move $s6, $a2
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x001718e0: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x001718e4: move $s7, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001718e8: sd $s3, 0x18($sp)
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x001718ec: slt $v1, $s0, $s1
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x001718f0: sd $ra, 0x48($sp)
    s2 = t0;                                                    // 0x001718f4: move $s2, $t0
    if (a3 != 0) goto label_0x17199c;                           // 0x001718f8: bnez $a3, 0x17199c
    s4 = t2;                                                    // 0x001718fc: move $s4, $t2
    if (v1 != 0) { s3 = s1 - s0; goto label_0x171940; }         // 0x00171900: bnezl $v1, 0x171940
    /* (delay slot executed only when the branch above is taken) */  // 0x00171904: subu $s3, $s1, $s0
    a1 = s2;                                                    // 0x00171908: move $a1, $s2
    func_00107ab8();  // 107ab8                                 // 0x0017190c: jal 0x107ab8
    a2 = s1;                                                    // 0x00171910: move $a2, $s1
    a0 = s6;                                                    // 0x00171914: move $a0, $s6
    a1 = s2 + s1;                                               // 0x00171918: addu $a1, $s2, $s1
    func_00107ab8();  // 107ab8                                 // 0x0017191c: jal 0x107ab8
    a2 = s0 - s1;                                               // 0x00171920: subu $a2, $s0, $s1
    a0 = s6 + s0;                                               // 0x00171924: addu $a0, $s6, $s0
    a0 = a0 - s1;                                               // 0x00171928: subu $a0, $a0, $s1
    a1 = s4;                                                    // 0x0017192c: move $a1, $s4
    func_00107ab8();  // 107ab8                                 // 0x00171930: jal 0x107ab8
    a2 = s5;                                                    // 0x00171934: move $a2, $s5
    goto label_0x17199c;                                        // 0x00171938: b 0x17199c
    v0 = fp;                                                    // 0x0017193c: move $v0, $fp
label_0x171940:
    v0 = (s5 < s3) ? 1 : 0;                                     // 0x00171940: slt $v0, $s5, $s3
    if (v0 != 0) goto label_0x171980;                           // 0x00171944: bnez $v0, 0x171980
    a1 = s2;                                                    // 0x00171948: move $a1, $s2
    func_00107ab8();  // 107ab8                                 // 0x0017194c: jal 0x107ab8
    a2 = s0;                                                    // 0x00171950: move $a2, $s0
    a2 = s3;                                                    // 0x00171954: move $a2, $s3
    a1 = s4;                                                    // 0x00171958: move $a1, $s4
    func_00107ab8();  // 107ab8                                 // 0x0017195c: jal 0x107ab8
    a0 = s7 + s0;                                               // 0x00171960: addu $a0, $s7, $s0
    a1 = s4 + s1;                                               // 0x00171964: addu $a1, $s4, $s1
    a1 = a1 - s0;                                               // 0x00171968: subu $a1, $a1, $s0
    a2 = s5 - s3;                                               // 0x0017196c: subu $a2, $s5, $s3
    func_00107ab8();  // 107ab8                                 // 0x00171970: jal 0x107ab8
    a0 = s6;                                                    // 0x00171974: move $a0, $s6
    goto label_0x17199c;                                        // 0x00171978: b 0x17199c
    v0 = fp;                                                    // 0x0017197c: move $v0, $fp
label_0x171980:
    func_00107ab8();  // 107ab8                                 // 0x00171980: jal 0x107ab8
    a2 = s0;                                                    // 0x00171984: move $a2, $s0
    a2 = s5;                                                    // 0x00171988: move $a2, $s5
    a1 = s4;                                                    // 0x0017198c: move $a1, $s4
    func_00107ab8();  // 107ab8                                 // 0x00171990: jal 0x107ab8
    a0 = s7 + s0;                                               // 0x00171994: addu $a0, $s7, $s0
    v0 = fp;                                                    // 0x00171998: move $v0, $fp
label_0x17199c:
    s0 = *(int64_t*)(sp);                                       // 0x0017199c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001719a0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001719a4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001719a8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x001719ac: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x001719b0: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x001719b4: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x001719b8: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x001719bc: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x001719c0: ld $ra, 0x48($sp)
    return;                                                     // 0x001719c4: jr $ra
    sp = sp + 0x50;                                             // 0x001719c8: addiu $sp, $sp, 0x50
}