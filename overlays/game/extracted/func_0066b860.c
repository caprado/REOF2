/** @category game/state @status complete @author caprado */
void func_0066b860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(int32_t*)((a0) + 0x20);                              // 0x0066b860: lw $t0, 0x20($a0)
    a1 = 0x49 << 16;                                            // 0x0066b864: lui $a1, 0x49
    a3 = 0;                                                     // 0x0066b868: move $a3, $zero
    a1 = 0x0048fe70;  // a1 + -0x190                            // 0x0066b86c: addiu $a1, $a1, -0x190
    goto label_0x66b888;                                        // 0x0066b870: b 0x66b888
    v0 = 0xff;                                                  // 0x0066b874: addiu $v0, $zero, 0xff
label_0x66b878:
    t0 = t0 + 2;                                                // 0x0066b878: addiu $t0, $t0, 2
    v1 = a1 + v1;                                               // 0x0066b87c: addu $v1, $a1, $v1
    a3 = a3 + 1;                                                // 0x0066b880: addiu $a3, $a3, 1
    *(uint16_t*)((v1) + 0x9a0) = a2;                            // 0x0066b884: sh $a2, 0x9a0($v1)
label_0x66b888:
    a2 = *(uint16_t*)(t0);                                      // 0x0066b888: lhu $a2, 0($t0)
    if (a2 != v0) goto label_0x66b878;                          // 0x0066b88c: bne $a2, $v0, 0x66b878
    v1 = a3 << 1;                                               // 0x0066b890: sll $v1, $a3, 1
    t2 = 0;                                                     // 0x0066b894: move $t2, $zero
    a1 = 0x49 << 16;                                            // 0x0066b898: lui $a1, 0x49
    v1 = 0xff;                                                  // 0x0066b89c: addiu $v1, $zero, 0xff
    a1 = 0x0048fe70;  // a1 + -0x190                            // 0x0066b8a0: addiu $a1, $a1, -0x190
    a2 = t2 << 2;                                               // 0x0066b8a4: sll $a2, $t2, 2
label_0x66b8a8:
    v0 = t2 << 1;                                               // 0x0066b8a8: sll $v0, $t2, 1
    a2 = a0 + a2;                                               // 0x0066b8ac: addu $a2, $a0, $a2
    t0 = a1 + v0;                                               // 0x0066b8b0: addu $t0, $a1, $v0
    a3 = *(int32_t*)((a2) + 0x24);                              // 0x0066b8b4: lw $a3, 0x24($a2)
    v0 = t2 << 8;                                               // 0x0066b8b8: sll $v0, $t2, 8
    t1 = a1 + v0;                                               // 0x0066b8bc: addu $t1, $a1, $v0
    v0 = *(uint16_t*)(a3);                                      // 0x0066b8c0: lhu $v0, 0($a3)
    a2 = 0;                                                     // 0x0066b8c4: move $a2, $zero
    *(uint16_t*)((t0) + 0xda0) = v0;                            // 0x0066b8c8: sh $v0, 0xda0($t0)
    v0 = *(uint16_t*)((a3) + 2);                                // 0x0066b8cc: lhu $v0, 2($a3)
    *(uint16_t*)((t0) + 0xda6) = v0;                            // 0x0066b8d0: sh $v0, 0xda6($t0)
    goto label_0x66b8ec;                                        // 0x0066b8d4: b 0x66b8ec
    a3 = a3 + 4;                                                // 0x0066b8d8: addiu $a3, $a3, 4
label_0x66b8dc:
    a3 = a3 + 2;                                                // 0x0066b8dc: addiu $a3, $a3, 2
    v0 = t1 + v0;                                               // 0x0066b8e0: addu $v0, $t1, $v0
    a2 = a2 + 1;                                                // 0x0066b8e4: addiu $a2, $a2, 1
    *(uint16_t*)((v0) + 0xaa0) = t0;                            // 0x0066b8e8: sh $t0, 0xaa0($v0)
label_0x66b8ec:
    t0 = *(uint16_t*)(a3);                                      // 0x0066b8ec: lhu $t0, 0($a3)
    if (t0 != v1) goto label_0x66b8dc;                          // 0x0066b8f0: bne $t0, $v1, 0x66b8dc
    v0 = a2 << 1;                                               // 0x0066b8f4: sll $v0, $a2, 1
    t2 = t2 + 1;                                                // 0x0066b8f8: addiu $t2, $t2, 1
    v0 = (t2 < 3) ? 1 : 0;                                      // 0x0066b8fc: slti $v0, $t2, 3
    if (v0 != 0) goto label_0x66b8a8;                           // 0x0066b900: bnez $v0, 0x66b8a8
    a2 = t2 << 2;                                               // 0x0066b904: sll $a2, $t2, 2
    a3 = 0;                                                     // 0x0066b908: move $a3, $zero
    a1 = 0x49 << 16;                                            // 0x0066b90c: lui $a1, 0x49
    v1 = 0 | 0xffff;                                            // 0x0066b910: ori $v1, $zero, 0xffff
    a1 = 0x0048fe70;  // a1 + -0x190                            // 0x0066b914: addiu $a1, $a1, -0x190
    v0 = a3 << 2;                                               // 0x0066b918: sll $v0, $a3, 2
label_0x66b91c:
    t0 = 0;                                                     // 0x0066b91c: move $t0, $zero
    a2 = a0 + v0;                                               // 0x0066b920: addu $a2, $a0, $v0
    t2 = *(int32_t*)((a2) + 0x34);                              // 0x0066b924: lw $t2, 0x34($a2)
    v0 = a3 << 8;                                               // 0x0066b928: sll $v0, $a3, 8
    goto label_0x66b944;                                        // 0x0066b92c: b 0x66b944
    t1 = a1 + v0;                                               // 0x0066b930: addu $t1, $a1, $v0
label_0x66b934:
    t2 = t2 + 2;                                                // 0x0066b934: addiu $t2, $t2, 2
    v0 = t1 + v0;                                               // 0x0066b938: addu $v0, $t1, $v0
    t0 = t0 + 1;                                                // 0x0066b93c: addiu $t0, $t0, 1
    *(uint16_t*)((v0) + 0xdb4) = a2;                            // 0x0066b940: sh $a2, 0xdb4($v0)
label_0x66b944:
    a2 = *(uint16_t*)(t2);                                      // 0x0066b944: lhu $a2, 0($t2)
    if (a2 != v1) goto label_0x66b934;                          // 0x0066b948: bne $a2, $v1, 0x66b934
    v0 = t0 << 1;                                               // 0x0066b94c: sll $v0, $t0, 1
    a3 = a3 + 1;                                                // 0x0066b950: addiu $a3, $a3, 1
    v0 = (a3 < 3) ? 1 : 0;                                      // 0x0066b954: slti $v0, $a3, 3
    if (v0 != 0) goto label_0x66b91c;                           // 0x0066b958: bnez $v0, 0x66b91c
    v0 = a3 << 2;                                               // 0x0066b95c: sll $v0, $a3, 2
    a0 = 0x49 << 16;                                            // 0x0066b960: lui $a0, 0x49
    a1 = 0xff;                                                  // 0x0066b964: addiu $a1, $zero, 0xff
    a0 = 0x0048f070;  // a0 + -0xf90                            // 0x0066b968: addiu $a0, $a0, -0xf90
    return func_00107c70();  // Tail call                       // 0x0066b96c: j 0x107c70
    a2 = 0x800;                                                 // 0x0066b970: addiu $a2, $zero, 0x800
}